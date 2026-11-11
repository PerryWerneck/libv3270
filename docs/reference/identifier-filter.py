#!/usr/bin/env python3
"""Map legacy C type names onto the V3270 introspection prefix."""

import sys

MAPPING = {
    "v3270": "V3270Terminal",
    "v3270Class": "V3270TerminalClass",
    "v3270Accessible": "V3270Accessible",
    "v3270AccessibleClass": "V3270AccessibleClass",
    "v3270ft": "V3270Ft",
    "v3270ftClass": "V3270FtClass",
    "v3270ftprogress": "V3270FtProgress",
    "v3270ftprogressClass": "V3270FtProgressClass",
    "V3270_ACTION": "V3270ActionDesc",
    "V3270_ACTION_FLAGS": "V3270ActionFlags",
    "V3270_COLOR": "V3270Color",
    "V3270_COPY_MODE": "V3270CopyMode",
    "V3270_OIA_FIELD": "V3270OiaField",
    "V3270_STATE": "V3270State",
}

name = sys.stdin.read().strip()
sys.stdout.write(MAPPING.get(name, name))
