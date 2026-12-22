/*
 * FUN_10031065 at 10031065
 * undefined4 __fastcall FUN_10031065(int param_1)
 * Address ranges: 10031065-100310a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10031065(int param_1)

{
  int iVar1;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((iVar1 == 0x31545844) || (iVar1 == 0x32545844)) {
LAB_1003109f:
    uStack_4 = 4;
  }
  else {
    if (iVar1 != 0x32595559) {
      if (((iVar1 == 0x33545844) || (iVar1 == 0x34545844)) || (iVar1 == 0x35545844))
      goto LAB_1003109f;
      if (iVar1 != 0x59565955) {
        return 0;
      }
    }
    uStack_4 = 2;
  }
  return uStack_4;
}

