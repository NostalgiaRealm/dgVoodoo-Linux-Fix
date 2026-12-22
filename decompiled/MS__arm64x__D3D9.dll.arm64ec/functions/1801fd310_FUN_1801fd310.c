/*
 * FUN_1801fd310 at 1801fd310
 * undefined FUN_1801fd310(void)
 * Address ranges: 1801fd310-1801fd3a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801fd310(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = 0;
  do {
    iVar1 = *(int *)(param_2 + 0x1c + lVar2 * 0x24);
    if (iVar1 != -1) {
      lVar3 = *(longlong *)(param_1 + 0x10);
      thunk_FUN_18021cdd8(lVar3 + 0x28);
      FUN_180204bd8(lVar3,iVar1,1);
      thunk_FUN_18021cdec(lVar3 + 0x28);
      FUN_1801fe7b8(*(undefined8 *)(param_1 + 0x18),param_2 + 0x1c + lVar2 * 0x24);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 0x14);
  FUN_18021c0c0(param_2,0x2d0);
  return;
}

