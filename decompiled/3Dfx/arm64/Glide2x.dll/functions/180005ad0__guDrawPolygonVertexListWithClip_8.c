/*
 * _guDrawPolygonVertexListWithClip@8 at 180005ad0
 * undefined __cdecl _guDrawPolygonVertexListWithClip@8(int param_1, undefined8 param_2)
 * Address ranges: 180005ad0-180005b43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guDrawPolygonVertexListWithClip_8(int param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x5ad0  109  _guDrawPolygonVertexListWithClip@8
                       0x5ad0  266  guDrawPolygonVertexListWithClip */
  lVar2 = FUN_180016928();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800609c0((uint *)(lVar2 + 0x60));
    if (2 < param_1) {
      iVar1 = 0x400;
      if (param_1 < 0x401) {
        iVar1 = param_1;
      }
      (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x218))
                (*(longlong **)(lVar2 + 0x18),iVar1,param_2,1);
    }
    FUN_1800609b0((uint *)(lVar2 + 0x60));
  }
  return;
}

