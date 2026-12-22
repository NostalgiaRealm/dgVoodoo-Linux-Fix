/*
 * FUN_1801d69c0 at 1801d69c0
 * undefined FUN_1801d69c0(void)
 * Address ranges: 1801d69c0-1801d6a53;1801d6a58-1801d6a83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801d69c0(longlong param_1,ulonglong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  uint uVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  uVar3 = *param_2;
  uVar4 = 0;
  uVar8 = 0;
  if (uVar1 != 0) {
    uVar5 = uVar1;
    do {
      uVar8 = uVar5 + uVar4 >> 1;
      uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x248);
      uVar2 = uVar8;
      if (uVar7 <= uVar3) {
        if (uVar3 <= uVar7) break;
        uVar8 = uVar8 + 1;
        uVar2 = uVar5;
        uVar4 = uVar8;
      }
      uVar5 = uVar2;
    } while (uVar5 != uVar4);
  }
  if ((uVar8 != uVar1) &&
     (puVar6 = (ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x248),
     *puVar6 == uVar3)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(puVar6 + 2,param_3,0x238);
  }
  FUN_1801d6c98(param_1,uVar8,uVar3,param_2);
  return *(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x248 + 8;
}

