/*
 * FUN_180195a80 at 180195a80
 * undefined FUN_180195a80(void)
 * Address ranges: 180195a80-180195b07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180195a80(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x1cf10);
  if (lVar3 != 0) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(lVar3 + 0x318 + lVar4 * 0x60);
      if (lVar1 != 0) {
        thunk_FUN_180223ce4(lVar1,0);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != 8);
    if (*(short *)(lVar3 + 0xc) != 0) {
      uVar2 = thunk_FUN_180223c94(0);
      thunk_FUN_1802242e8(*(undefined2 *)(lVar3 + 0xc),uVar2);
      if (*(longlong *)(lVar3 + 0x10) != 0) {
        thunk_FUN_18022399c();
        *(undefined8 *)(lVar3 + 0x10) = 0;
      }
    }
    *(undefined8 *)(param_1 + 0x1cf10) = 0;
  }
  return;
}

