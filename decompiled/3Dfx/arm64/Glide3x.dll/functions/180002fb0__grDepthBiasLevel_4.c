/*
 * _grDepthBiasLevel@4 at 180002fb0
 * undefined __cdecl _grDepthBiasLevel@4(int param_1)
 * Address ranges: 180002fb0-18000301b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDepthBiasLevel_4(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x2fb0  20  _grDepthBiasLevel@4
                       0x2fb0  120  grDepthBiasLevel */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(int *)((longlong)plVar2 + 0x133)) {
      (**(code **)(*plVar2 + 0x130))(plVar2,param_1);
      *(int *)(*(longlong *)(lVar1 + 0x18) + 0x133) = param_1;
    }
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

