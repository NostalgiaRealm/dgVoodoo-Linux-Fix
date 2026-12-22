/*
 * FUN_180038610 at 180038610
 * longlong __cdecl FUN_180038610(longlong param_1)
 * Address ranges: 180038610-180038693
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_180038610(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint local_20 [4];
  
  lVar3 = *(longlong *)(param_1 + 0x40);
  if (lVar3 != 0) {
    lVar3 = lVar3 + 1;
    *(longlong *)(param_1 + 0x40) = lVar3;
    if (lVar3 == *(longlong *)(param_1 + 0x48)) {
      local_20[0] = 0;
      iVar2 = (**(code **)(**(longlong **)(param_1 + 0x38) + 8))
                        (*(longlong **)(param_1 + 0x38),0x1000,*(undefined8 *)(param_1 + 0x30),
                         local_20);
      if (iVar2 == 0) {
        lVar3 = *(longlong *)(param_1 + 0x30);
        *(bool *)(param_1 + 0x50) = local_20[0] == 0;
        lVar1 = lVar3 + (ulonglong)local_20[0];
        if (local_20[0] == 0) {
          lVar3 = 0;
        }
        *(longlong *)(param_1 + 0x40) = lVar3;
        *(longlong *)(param_1 + 0x48) = lVar1;
      }
      else {
        *(undefined8 *)(param_1 + 0x40) = 0;
        lVar3 = 0;
      }
    }
  }
  return lVar3;
}

