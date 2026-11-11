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
 * Este programa está nomeado como trace.h e possui - linhas de código.
 *
 * Contatos:
 *
 * perry.werneck@gmail.com	(Alexandre Perry de Souza Werneck)
 * erico.mendonca@gmail.com	(Erico Mascarenhas Mendonça)
 * licinio@bb.com.br		(Licínio Luis Branco)
 * kraucer@bb.com.br		(Kraucer Fernandes Mazuco)
 *
 */

#ifndef PW3270_TRACE_H_INCLUDED

 #include <gtk/gtk.h>

 #define PW3270_TRACE_H_INCLUDED 1

 G_BEGIN_DECLS

#ifndef __GI_SCANNER__
 #define GTK_TYPE_V3270_TRACE				(V3270Trace_get_type ())
#else
 #define GTK_TYPE_V3270_TRACE				(v3270_trace_get_type ())
#endif
 #define GTK_V3270_TRACE(obj)				(G_TYPE_CHECK_INSTANCE_CAST ((obj), GTK_TYPE_V3270_TRACE, V3270Trace))
 #define GTK_V3270_TRACE_CLASS(klass)		(G_TYPE_CHECK_CLASS_CAST ((klass), GTK_TYPE_V3270_TRACE, V3270TraceClass))
 #define GTK_IS_V3270_TRACE(obj)			(G_TYPE_CHECK_INSTANCE_TYPE ((obj), GTK_TYPE_V3270_TRACE))
 #define GTK_IS_V3270_TRACE_CLASS(klass)	(G_TYPE_CHECK_CLASS_TYPE ((klass), GTK_TYPE_V3270_TRACE))
 #define GTK_V3270_TRACE_GET_CLASS(obj)		(G_TYPE_INSTANCE_GET_CLASS ((obj), GTK_TYPE_V3270_TRACE, V3270TraceClass))

 typedef struct _V3270Trace		  	  V3270Trace;
 typedef struct _V3270TraceClass	  V3270TraceClass;

#ifndef __GI_SCANNER__
 LIB3270_EXPORT GType				  V3270Trace_get_type(void);
#else
 LIB3270_EXPORT GType				  v3270_trace_get_type(void);
#endif

 LIB3270_EXPORT gboolean			  v3270_get_trace(GtkWidget *terminal);
 LIB3270_EXPORT void				  v3270_set_trace(GtkWidget *terminal, gboolean trace);

 LIB3270_EXPORT	GtkWidget			* v3270_trace_new(GtkWidget *terminal);
 LIB3270_EXPORT void				  v3270_trace_append_text(GtkWidget *widget, const gchar *text);
 LIB3270_EXPORT void				  v3270_trace_vprintf(GtkWidget *widget, const char *fmt, va_list args);
 LIB3270_EXPORT void				  v3270_trace_printf(GtkWidget *widget, const char *fmt, ... );

 LIB3270_EXPORT GtkWidget			* v3270_trace_get_button_box(GtkWidget *widget);
 LIB3270_EXPORT void				  v3270_trace_button_box_insert(GtkWidget *widget, GtkWidget *button);

 LIB3270_EXPORT void				  v3270_trace_save(GtkWidget *widget);
 LIB3270_EXPORT void				  v3270_trace_select_file(GtkWidget *widget);

 LIB3270_EXPORT int					  v3270_trace_exec_command(GtkWidget *widget, const gchar *cmdline);

 LIB3270_EXPORT GtkWidget			* v3270_trace_window_new(GtkWidget *widget, const gchar *header);

 G_END_DECLS

#endif // V3270_H_INCLUDED
