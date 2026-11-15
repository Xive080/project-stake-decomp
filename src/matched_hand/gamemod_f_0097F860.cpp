// Init__18CWaterSurfaceModelFP19WATER_SURFACE_PARAMP24WATER_SURFACE_MODEL_LISTP25WATER_SURFACE_MODEL_PARAM @ 0x0097F860 (gamemod) - byte-match a mano
// lang: c++
struct P; struct L; struct Q;
struct CWaterSurface { void Init(P*); };
struct CWaterSurfaceModel : CWaterSurface { char pad[0x30-1]; L* l; Q* q; void InitVertexInfo(); void Init(P*,L*,Q*); };
void CWaterSurfaceModel::Init(P* p,L* a,Q* b){ CWaterSurface::Init(p); l=a; q=b; InitVertexInfo(); }
