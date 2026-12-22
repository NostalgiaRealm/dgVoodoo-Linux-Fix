/*
 * FUN_1801da2f8 at 1801da2f8
 * undefined FUN_1801da2f8(void)
 * Address ranges: 1801da2f8-1801da39b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801da2f8(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar2 = *(uint *)(param_1 + 0x140);
  uVar4 = 0;
  if (uVar2 != 0) {
    do {
      iVar3 = FUN_18021ccb0(param_2,param_1 + 0x158 + uVar4 * 0x10,0x10);
      if (iVar3 == 0) {
        iVar3 = FUN_1801012e0(param_1 + 0x144);
        *param_3 = *(undefined8 *)(param_1 + 0x150);
        if (iVar3 != 1) {
          return 0;
        }
        FUN_1801012e0(*(longlong *)(param_1 + 0x188) + 0x6844);
        return 0;
      }
      uVar1 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar1;
    } while (uVar1 < uVar2);
  }
  return 0x80004002;
}

