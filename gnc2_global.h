#ifndef GNC2_GLOBAL_H
#define GNC2_GLOBAL_H

#include <QtCore/qglobal.h>

#if defined(GNC2_LIBRARY)
#define GNC2_EXPORT Q_DECL_EXPORT
#else
#define GNC2_EXPORT Q_DECL_IMPORT
#endif

#endif // GNC2_GLOBAL_H
