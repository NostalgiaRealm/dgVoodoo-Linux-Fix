/*
 * _guDrawPolygonVertexListWithClip@8 at 1800062a8
 * undefined __cdecl _guDrawPolygonVertexListWithClip@8(int param_1, undefined8 param_2)
 * Address ranges: 1800062a8-18000631b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guDrawPolygonVertexListWithClip_8(int param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x62a8  113  _guDrawPolygonVertexListWithClip@8
                       0x62a8  274  guDrawPolygonVertexListWithClip */
  lVar2 = FUN_1800171a8();
  if (*(char *)(lVar2 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar2 + 0x60));
    if (2 < param_1) {
      iVar1 = 0x400;
      if (param_1 < 0x401) {
        iVar1 = param_1;
      }
      (**(code **)(**(longlong **)(lVar2 + 0x18) + 0x218))
                (*(longlong **)(lVar2 + 0x18),iVar1,param_2,1);
    }
    FUN_1800611e0((uint *)(lVar2 + 0x60));
  }
  return;
}

