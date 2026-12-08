/*
 * _grDepthMask@4 at 1800030a8
 * undefined __cdecl _grDepthMask@4(int param_1)
 * Address ranges: 1800030a8-180003117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grDepthMask_4(int param_1)

{
  longlong lVar1;
  longlong *plVar2;
  
                    /* 0x30a8  23  _grDepthMask@4
                       0x30a8  123  grDepthMask */
  lVar1 = FUN_180008d90();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_180064510((uint *)(lVar1 + 0x60));
    plVar2 = *(longlong **)(lVar1 + 0x18);
    if (param_1 != *(int *)((longlong)plVar2 + 0x139)) {
      (**(code **)(*plVar2 + 0x148))(plVar2,param_1 != 0);
      *(int *)(*(longlong *)(lVar1 + 0x18) + 0x139) = param_1;
    }
    FUN_180064500((uint *)(lVar1 + 0x60));
  }
  return;
}

