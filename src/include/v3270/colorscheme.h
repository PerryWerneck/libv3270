/*
 * "Software pw3270, desenvolvido com base nos códigos fontes do WC3270  e X3270
 * (Paul Mattes paul.mattes@case.edu), de emulação de terminal 3270 para acesso a
 * aplicativos mainframe. Registro no INPI sob o nome G3270.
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
 * Este programa está nomeado como hostdialog.h e possui - linhas de código.
 *
 * Contatos:
 *
 * perry.werneck@gmail.com	(Alexandre Perry de Souza Werneck)
 * erico.mendonca@gmail.com	(Erico Mascarenhas Mendonça)
 *
 */

 #pragma once

 #include <gtk/gtk.h>

 G_BEGIN_DECLS

/*--[ Color Scheme Widget ]--------------------------------------------------------------------------*/

#ifndef __GI_SCANNER__
 #define GTK_TYPE_V3270_COLOR_SCHEME				(V3270ColorScheme_get_type())
#else
 #define GTK_TYPE_V3270_COLOR_SCHEME				(v3270_color_scheme_get_type())
#endif
 #define GTK_V3270_COLOR_SCHEME(obj)				(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270_COLOR_SCHEME, V3270ColorScheme))
 #define GTK_V3270_COLOR_SCHEME_CLASS(klass)		(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270_COLOR_SCHEME, V3270ColorSchemeClass))
 #define GTK_IS_V3270_COLOR_SCHEME(obj)				(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270_COLOR_SCHEME))
 #define GTK_IS_V3270_COLOR_SCHEME_CLASS(klass)		(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270_COLOR_SCHEME))
 #define GTK_V3270_COLOR_SCHEME_GET_CLASS(obj)		(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270_COLOR_SCHEME, V3270ColorSchemeClass))

 typedef struct _V3270ColorScheme			V3270ColorScheme;
 typedef struct _V3270ColorSchemeClass		V3270ColorSchemeClass;

/*--[ Color Selection Widget ]-----------------------------------------------------------------------*/

#ifndef __GI_SCANNER__
 #define GTK_TYPE_V3270_COLOR_SELECTION					(V3270ColorSelection_get_type())
#else
 #define GTK_TYPE_V3270_COLOR_SELECTION					(v3270_color_selection_get_type())
#endif
 #define GTK_V3270_COLOR_SELECTION(obj)					(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270_COLOR_SELECTION, V3270ColorSelection))
 #define GTK_V3270_COLOR_SELECTION_CLASS(klass)			(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270_COLOR_SELECTION, V3270ColorSelectionClass))
 #define GTK_IS_V3270_COLOR_SELECTION(obj)				(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270_COLOR_SELECTION))
 #define GTK_IS_V3270_COLOR_SELECTION_CLASS(klass)		(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270_COLOR_SELECTION))
 #define GTK_V3270_COLOR_SELECTION_GET_CLASS(obj)		(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270_COLOR_SELECTION, V3270ColorSelectionClass))

 typedef struct _V3270ColorSelection		V3270ColorSelection;
 typedef struct _V3270ColorSelectionClass	V3270ColorSelectionClass;

/*--[ Prototipes ]-----------------------------------------------------------------------------------*/

#ifndef __GI_SCANNER__
 LIB3270_EXPORT GType V3270ColorScheme_get_type(void);
 LIB3270_EXPORT GType V3270ColorSelection_get_type(void);
#else
 LIB3270_EXPORT GType v3270_color_scheme_get_type(void);
 LIB3270_EXPORT GType v3270_color_selection_get_type(void);
#endif

 LIB3270_EXPORT GtkWidget	* v3270_color_scheme_new();
 LIB3270_EXPORT void 		  v3270_color_scheme_set_rgba(GtkWidget *widget, const GdkRGBA *colors);
 LIB3270_EXPORT int			  v3270_color_scheme_get_rgba(GtkWidget *widget, GdkRGBA *colors, size_t num_colors);
 LIB3270_EXPORT gchar 		* v3270_color_scheme_get_text(GtkWidget *widget);
 LIB3270_EXPORT void		  v3270_color_scheme_set_text(GtkWidget *widget, const gchar *colors);

 LIB3270_EXPORT GtkWidget	* v3270_color_selection_new() G_GNUC_DEPRECATED;

 G_END_DECLS

