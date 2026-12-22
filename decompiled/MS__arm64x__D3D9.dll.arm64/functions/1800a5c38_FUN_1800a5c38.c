/*
 * FUN_1800a5c38 at 1800a5c38
 * undefined FUN_1800a5c38(void)
 * Address ranges: 1800a5c38-1800a5cc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800a5c38(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar2 = *(uint *)(param_1 + 8);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = func_0x00018021ccb0(param_2,param_1 + 0x20 + uVar4 * 0x10,0x10);
      if (iVar3 == 0) {
        FUN_180001330(param_1 + 0xc);
        *param_3 = *(undefined8 *)(param_1 + 0x18);
        return 0;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < uVar2);
  }
  return 0x80004002;
}

