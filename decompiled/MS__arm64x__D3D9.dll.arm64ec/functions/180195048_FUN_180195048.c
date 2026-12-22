/*
 * FUN_180195048 at 180195048
 * undefined FUN_180195048(void)
 * Address ranges: 180195048-1801950cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180195048(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x1cf60);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar3 + 0x318 + lVar4 * 0x60);
      if (lVar1 != 0) {
        thunk_FUN_18021d0e4(lVar1,0);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 8);
    if (*(short *)(lVar3 + 0xc) != 0) {
      uVar2 = thunk_FUN_18021d094(0);
      thunk_FUN_18021d6e8(*(undefined2 *)(lVar3 + 0xc),uVar2);
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        thunk_FUN_18021cd9c();
        *(undefined8 *)(lVar3 + 0x10) = 0;
      }
    }
    *(undefined8 *)(param_1 + 0x1cf60) = 0;
  }
  return;
}

