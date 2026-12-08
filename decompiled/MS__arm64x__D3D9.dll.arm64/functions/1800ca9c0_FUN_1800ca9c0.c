/*
 * FUN_1800ca9c0 at 1800ca9c0
 * undefined FUN_1800ca9c0(void)
 * Address ranges: 1800ca9c0-1800caa5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800ca9c0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  do {
    iVar3 = func_0x000180222ee0(param_2,&DAT_180231eb0 + uVar4 * 0x10,0x10);
    if (iVar3 == 0) {
      iVar3 = FUN_1800015a0(param_1 + 8);
      *param_3 = *(undefined8 *)(param_1 + 0x10);
      if (iVar3 == 1) {
        lVar2 = 0x6844;
        if (*(longlong *)(param_1 + -0x100) != 0) {
          lVar2 = *(longlong *)(param_1 + -0x100) + 0xc;
        }
        FUN_1800015a0(lVar2);
      }
      return 0;
    }
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar1;
  } while (uVar1 < 4);
  return 0x80004002;
}

