/*
 * "Software pw3270, desenvolvido com base nos códigos fontes do WC3270  e X3270
 * (Paul Mattes paul.mattes@case.edu), de emulação de terminal 3270 para acesso a
 * aplicativos mainframe. Registro no INPI sob o nome G3270. Registro no INPI sob
 * o nome G3270.
 *
 * Copyright (C) <2008> <Banco do Brasil S.A.>
 *
 * Este programa é software livre. Você pode redistribuí-lo e/ou modificá-lo sob
 * os termos da GPL v.2 - Licença Pública Geral  GNU,  conforme  publicado  pela
 * Free Software Foundation.
 *
 * Este programa é distribuído na expectativa de  ser  útil,  mas  SEM  QUALQUER
 * GARANTIA; sem mesmo a garantia implícita de COMERCIALIZAÇÃO ou  de  ADEQUAÇÃO
 * A QUALQUER PROPÓSITO EM PARTICULAR. Consulte a Licença Pública Geral GNU para
 * obter mais detalhes.
 *
 * Você deve ter recebido uma cópia da Licença Pública Geral GNU junto com este
 * programa; se não, escreva para a Free Software Foundation, Inc., 51 Franklin
 * St, Fifth Floor, Boston, MA  02110-1301  USA
 *
 * Este programa está nomeado como v3270ft.h e possui - linhas de código.
 *
 * Contatos:
 *
 * perry.werneck@gmail.com	(Alexandre Perry de Souza Werneck)
 * erico.mendonca@gmail.com	(Erico Mascarenhas Mendonça)
 *
 */

#ifndef V3270FT_H_INCLUDED

	#define V3270FT_H_INCLUDED 1

	#include <gtk/gtk.h>
	#include <lib3270.h>
	#include <lib3270/filetransfer.h>

	G_BEGIN_DECLS

	// Old version (will be deprecated)

#ifndef __GI_SCANNER__
	#define GTK_TYPE_V3270FT			(v3270ft_get_type ())
#else
	#define GTK_TYPE_V3270FT			(v3270_ft_get_type ())
#endif
	#define GTK_V3270FT(obj)			(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270FT, v3270ft))
	#define GTK_V3270FT_CLASS(klass)	(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270FT, v3270ftClass))
	#define GTK_IS_V3270FT(obj)			(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270FT))
	#define GTK_IS_V3270FT_CLASS(klass)	(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270FT))
	#define GTK_V3270FT_GET_CLASS(obj)	(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270FT, v3270ftClass))

	typedef struct _v3270ft			v3270ft;
	typedef struct _v3270ftClass	v3270ftClass;


	LIB3270_EXPORT GtkWidget		* v3270ft_new(GtkWidget *dialog);
#ifndef __GI_SCANNER__
	LIB3270_EXPORT GType			  v3270ft_get_type(void);
#else
	LIB3270_EXPORT GType			  v3270_ft_get_type(void);
#endif
	LIB3270_EXPORT void				  v3270ft_set_options(GtkWidget *widget, LIB3270_FT_OPTION opt);
	LIB3270_EXPORT LIB3270_FT_OPTION  v3270ft_get_options(GtkWidget *widget);
	LIB3270_EXPORT void 			  v3270ft_reset(GtkWidget *widget);
	LIB3270_EXPORT gboolean			  v3270ft_is_valid(GtkWidget *widget);
	LIB3270_EXPORT guint			  v3270ft_get_length(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_select_first(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_select_last(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_select_previous(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_select_next(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_remove_selected(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_remove_all(GtkWidget *widget);
	LIB3270_EXPORT void				  v3270ft_save(GtkWidget *widget,const gchar *filename);
	LIB3270_EXPORT void				  v3270ft_load(GtkWidget *widget,const gchar *filename);

	LIB3270_EXPORT gboolean			  v3270ft_has_selected(GtkWidget *widget);
	LIB3270_EXPORT gboolean			  v3270ft_has_next(GtkWidget *widget);

	LIB3270_EXPORT const gchar		* v3270ft_get_local_filename(GtkWidget *widget);
	LIB3270_EXPORT const gchar		* v3270ft_get_remote_filename(GtkWidget *widget);

	LIB3270_EXPORT void				  v3270ft_append_file(GtkWidget *widget, const gchar *filename, gboolean text);
	LIB3270_EXPORT guint			  v3270ft_append_selection(GtkWidget *widget, GtkSelectionData *data);

	LIB3270_EXPORT gint				  v3270ft_transfer(GtkWidget *dialog, H3270 *session);

	// FT Settings widget
#ifndef __GI_SCANNER__
	#define GTK_TYPE_V3270_FT_SETTINGS				(V3270FTSettings_get_type ())
#else
	#define GTK_TYPE_V3270_FT_SETTINGS				(v3270_ft_settings_get_type ())
#endif
	#define GTK_V3270_FT_SETTINGS(obj)				(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270_FT_SETTINGS, V3270FTSettings))
	#define GTK_V3270_FT_SETTINGS_CLASS(klass)		(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270_FT_SETTINGS, V3270FTSettingsClass))
	#define GTK_IS_V3270_FT_SETTINGS(obj)			(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270_FT_SETTINGS))
	#define GTK_IS_V3270_FT_SETTINGS_CLASS(klass)	(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270_FT_SETTINGS))
	#define GTK_V3270_FT_SETTINGS_GET_CLASS(obj)	(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270_FT_SETTINGS, V3270FTSettingsClass))

	typedef struct _V3270FTSettings			V3270FTSettings;
	typedef struct _V3270FTSettingsClass	V3270FTSettingsClass;

#ifndef __GI_SCANNER__
	LIB3270_EXPORT GType		  V3270FTSettings_get_type(void);
#else
	LIB3270_EXPORT GType		  v3270_ft_settings_get_type(void);
#endif

	LIB3270_EXPORT GtkWidget	* v3270_ft_settings_new();

	LIB3270_EXPORT void			  v3270_ft_settings_set_tso(GtkWidget *widget, gboolean tso);

	LIB3270_EXPORT void			  v3270_ft_settings_set_activity(GtkWidget *widget, GObject *activity);
	LIB3270_EXPORT GObject 		* v3270_ft_settings_get_activity(GtkWidget *widget);

	LIB3270_EXPORT gboolean		  v3270_ft_settings_set_from_filename(GtkWidget *widget, const gchar *filename);

	LIB3270_EXPORT GObject 		* v3270_ft_settings_create_activity(GtkWidget *widget);

	LIB3270_EXPORT void			  v3270_ft_settings_reset(GtkWidget *widget);
	LIB3270_EXPORT void			  v3270_ft_settings_update(GtkWidget *widget);

	LIB3270_EXPORT void			  v3270_ft_settings_set_options(GtkWidget *widget, LIB3270_FT_OPTION options);
	LIB3270_EXPORT gboolean		  v3270_ft_settings_equals(GtkWidget *widget, GObject *activity);

	// FT Activity object
#ifndef __GI_SCANNER__
	#define G_TYPE_V3270_FT_ACTIVITY				(V3270FTActivity_get_type ())
#else
	#define G_TYPE_V3270_FT_ACTIVITY				(v3270_ft_activity_get_type ())
#endif
	#define G_V3270_FT_ACTIVITY(obj)				(G_TYPE_CHECK_INSTANCE_CAST ((obj), G_TYPE_V3270_FT_ACTIVITY, V3270FTActivity))
	#define G_V3270_FT_ACTIVITY_CLASS(klass)		(G_TYPE_CHECK_CLASS_CAST ((klass), G_TYPE_V3270_FT_ACTIVITY, V3270FTActivityClass))
	#define G_IS_V3270_FT_ACTIVITY(obj)				(G_TYPE_CHECK_INSTANCE_TYPE ((obj), G_TYPE_V3270_FT_ACTIVITY))
	#define G_IS_V3270_FT_ACTIVITY_CLASS(klass)		(G_TYPE_CHECK_CLASS_TYPE ((klass), G_TYPE_V3270_FT_ACTIVITY))
	#define G_V3270_FT_ACTIVITY_GET_CLASS(obj)		(G_TYPE_INSTANCE_GET_CLASS ((obj), G_TYPE_V3270_FT_ACTIVITY, V3270FTActivityClass))

	typedef struct _V3270FTActivity			V3270FTActivity;
	typedef struct _V3270FTActivityClass	V3270FTActivityClass;

#ifndef __GI_SCANNER__
	LIB3270_EXPORT GType					  V3270FTActivity_get_type(void);
#else
	LIB3270_EXPORT GType					  v3270_ft_activity_get_type(void);
#endif

	LIB3270_EXPORT GObject					* v3270_ft_activity_new();
	LIB3270_EXPORT GObject					* v3270_ft_activity_new_from_filename(const gchar *filename);

	LIB3270_EXPORT void						  v3270_ft_activity_set_from_context(GObject * activity, GMarkupParseContext * context);

	LIB3270_EXPORT const gchar				* v3270_ft_activity_get_local_filename(const GObject *object);
	LIB3270_EXPORT const gchar				* v3270_ft_activity_get_remote_filename(const GObject *object);
	LIB3270_EXPORT LIB3270_FT_OPTION		  v3270_ft_activity_get_options(const GObject *object);
	LIB3270_EXPORT guint					  v3270_ft_activity_get_value(const GObject * object, LIB3270_FT_VALUE id);

	LIB3270_EXPORT void			 			  v3270_ft_activity_set_local_filename(GObject *object, const gchar *filename);
	LIB3270_EXPORT void			 			  v3270_ft_activity_set_remote_filename(GObject *object, const gchar *filename);
	LIB3270_EXPORT void						  v3270_ft_activity_set_options(GObject * object, LIB3270_FT_OPTION options);
	LIB3270_EXPORT void 					  v3270_ft_activity_set_value(GObject * object, LIB3270_FT_VALUE id, guint value);
	LIB3270_EXPORT H3270FT 					* v3270_ft_activity_begin_transfer(GObject * object, H3270 *hSession, const char **message);
	LIB3270_EXPORT void						  v3270_ft_activity_xml_encode(GObject *object, GString *str);

	// FT Dialog widget
#ifndef __GI_SCANNER__
	#define GTK_TYPE_V3270_FT_DIALOG						(V3270FTSettingsDialog_get_type ())
#else
	#define GTK_TYPE_V3270_FT_DIALOG						(v3270_ft_dialog_get_type ())
#endif
	#define GTK_V3270_FT_DIALOG(obj)						(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270_FT_DIALOG, V3270FTSettingsDialog))
	#define GTK_v3270_ft_settings_dialog_CLASS(klass)		(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270_FT_DIALOG, V3270FTSettingsDialogClass))
	#define GTK_IS_V3270_FT_DIALOG(obj)						(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270_FT_DIALOG))
	#define GTK_IS_v3270_ft_settings_dialog_CLASS(klass)	(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270_FT_DIALOG))
	#define GTK_v3270_ft_settings_dialog_GET_CLASS(obj)		(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270_FT_DIALOG, V3270FTSettingsDialogClass))

	typedef struct _V3270FTSettingsDialog		V3270FTSettingsDialog;
	typedef struct _V3270FTSettingsDialogClass	V3270FTSettingsDialogClass;

#ifndef __GI_SCANNER__
	LIB3270_EXPORT GType				  V3270FTSettingsDialog_get_type(void);
#else
	LIB3270_EXPORT GType				  v3270_ft_dialog_get_type(void);
#endif

	LIB3270_EXPORT GtkWidget			* v3270_ft_settings_dialog_new(GtkWidget *parent);
	LIB3270_EXPORT void					  v3270_ft_settings_dialog_set_session(GtkWidget *widget, H3270 *hSession);
	LIB3270_EXPORT int					  v3270_ft_settings_dialog_append_activity(GtkWidget *widget, GObject *activity, GError **error);

	G_END_DECLS

	// File transfer widget
#ifndef __GI_SCANNER__
	#define GTK_TYPE_V3270_FT_WORKER				(V3270FTWorker_get_type ())
#else
	#define GTK_TYPE_V3270_FT_WORKER				(v3270_ft_worker_get_type ())
#endif
	#define GTK_V3270_FT_WORKER(obj)				(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270_FT_WORKER, V3270FTWorker))
	#define GTK_V3270_FT_WORKER_CLASS(klass)		(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270_FT_WORKER, V3270FTWorkerClass))
	#define GTK_IS_V3270_FT_WORKER(obj)				(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270_FT_WORKER))
	#define GTK_IS_V3270_FT_WORKER_CLASS(klass)		(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270_FT_WORKER))
	#define GTK_V3270_FT_WORKER_GET_CLASS(obj)		(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270_FT_WORKER, V3270FTWorkerClass))

	typedef struct _V3270FTWorker		V3270FTWorker;
	typedef struct _V3270FTWorkerClass	V3270FTWorkerClass;

#ifndef __GI_SCANNER__
	LIB3270_EXPORT GType				  V3270FTWorker_get_type(void);
#else
	LIB3270_EXPORT GType				  v3270_ft_worker_get_type(void);
#endif

	LIB3270_EXPORT GtkWidget			* v3270_ft_worker_new();
	LIB3270_EXPORT void			  		  v3270_ft_worker_set_activity(GtkWidget *widget, GObject *activity);
	LIB3270_EXPORT void					  v3270_ft_worker_set_session(GtkWidget *widget, H3270 *hSession);
	LIB3270_EXPORT int					  v3270_ft_worker_start(GtkWidget *widget);


	// File transfer compatibility.
	LIB3270_EXPORT gint			  		  v3270_transfer_file(GtkWidget *widget, LIB3270_FT_OPTION options, const gchar *local, const gchar *remote, int lrecl, int blksize, int primspace, int secspace, int dft);


#endif // V3270FT_H_INCLUDED
