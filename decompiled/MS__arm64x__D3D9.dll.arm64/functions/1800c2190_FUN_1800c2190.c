/*
 * FUN_1800c2190 at 1800c2190
 * undefined FUN_1800c2190(void)
 * Address ranges: 1800c2190-1800c2233
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c2190(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x140);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = func_0x00018021ccb0(param_2,param_1 + 0x158 + uVar4 * 0x10,0x10);
      if (iVar3 == 0) {
        iVar3 = FUN_180001330(param_1 + 0x144);
        *param_3 = *(undefined8 *)(param_1 + 0x150);
        if (iVar3 != 1) {
          return 0;
        }
        FUN_180001330(*(longlong *)(param_1 + 0x188) + 0x6844);
        return 0;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < uVar2);
  }
  return 0x80004002;
}

