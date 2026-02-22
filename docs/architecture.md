# Architecture

This plugin is a MySQL daemon plugin that hooks into query execution events.

Flow:
Client Query → MySQL Server → Plugin Hook → Log File

Components:
- plugin_init → opens log file
- notify → triggered on query event
- plugin_deinit → closes file