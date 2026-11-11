/* SPDX-License-Identifier: LGPL-3.0-or-later */

/*
 * Copyright (C) 2026 Perry Werneck <perry.werneck@gmail.com>
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

 #include <v3270.h>
 #include <v3270/actions.h>
 #include <v3270/colorscheme.h>
 #include <v3270/filetransfer.h>
 #include <v3270/ftprogress.h>
 #include <v3270/print.h>
 #include <v3270/settings.h>
 #include <v3270/settings/url.h>
 #include <v3270/trace.h>

/*
 * g-ir-scanner derives a class name from the *_get_type symbol. Names such as
 * v3270_get_type() and V3270Trace_get_type() do not match that pattern, so the
 * scanner calls these wrappers instead. Each wrapper returns the original type.
 */

LIB3270_EXPORT GType v3270_terminal_get_type(void) { return v3270_get_type(); }
LIB3270_EXPORT GType v3270_trace_get_type(void) { return V3270Trace_get_type(); }
LIB3270_EXPORT GType v3270_action_get_type(void) { return V3270Action_get_type(); }
LIB3270_EXPORT GType v3270_simple_action_get_type(void) { return V3270SimpleAction_get_type(); }
LIB3270_EXPORT GType v3270_settings_get_type(void) { return V3270Settings_get_type(); }
LIB3270_EXPORT GType v3270_settings_dialog_get_type(void) { return V3270SettingsDialog_get_type(); }
LIB3270_EXPORT GType v3270_color_scheme_get_type(void) { return V3270ColorScheme_get_type(); }
LIB3270_EXPORT GType v3270_color_selection_get_type(void) { return V3270ColorSelection_get_type(); }
LIB3270_EXPORT GType v3270_print_operation_get_type(void) { return V3270PrintOperation_get_type(); }
LIB3270_EXPORT GType v3270_print_settings_get_type(void) { return V3270PrintSettings_get_type(); }
LIB3270_EXPORT GType v3270_ft_get_type(void) { return v3270ft_get_type(); }
LIB3270_EXPORT GType v3270_ft_settings_get_type(void) { return V3270FTSettings_get_type(); }
LIB3270_EXPORT GType v3270_ft_activity_get_type(void) { return V3270FTActivity_get_type(); }
LIB3270_EXPORT GType v3270_ft_dialog_get_type(void) { return V3270FTSettingsDialog_get_type(); }
LIB3270_EXPORT GType v3270_ft_worker_get_type(void) { return V3270FTWorker_get_type(); }
LIB3270_EXPORT GType v3270_ft_progress_get_type(void) { return v3270ftprogress_get_type(); }
LIB3270_EXPORT GType v3270_url_edit_get_type(void) { return V3270URLEdit_get_type(); }
