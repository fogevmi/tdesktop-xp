/*
This file is part of Telegram Desktop,
the official desktop application for the Telegram messaging service.

For license and copyright information please follow this link:
https://github.com/telegramdesktop/tdesktop/blob/master/LEGAL
*/
#pragma once

#include <QtCore/QString>

// Fokigram: a separate header, so that widgets can ask for these numbers
// without pulling in windows.h.
namespace Platform {

// Memory of this process and of the whole machine, in megabytes.
[[nodiscard]] QString MemoryUsageForLog();

} // namespace Platform
