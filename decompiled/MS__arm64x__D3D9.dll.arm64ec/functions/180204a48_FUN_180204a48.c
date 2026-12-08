/*
 * FUN_180204a48 at 180204a48
 * undefined FUN_180204a48(void)
 * Address ranges: 180204a48-180204adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180204a48(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + 0x1c + lVar2 * 0x24);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(param_1 + 0x10);
      thunk_FUN_1802239d8(lVar3 + 0x28);
      FUN_18020c758(lVar3,iVar1,1);
      thunk_FUN_1802239ec(lVar3 + 0x28);
      FUN_180205f28(*(undefined8 *)(param_1 + 0x18),param_2 + 0x1c + lVar2 * 0x24);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  FUN_180222cb8(param_2,0x2d0);
  return;
}

