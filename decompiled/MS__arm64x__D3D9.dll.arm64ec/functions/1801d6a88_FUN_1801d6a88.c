/*
 * FUN_1801d6a88 at 1801d6a88
 * undefined FUN_1801d6a88(void)
 * Address ranges: 1801d6a88-1801d6b1b;1801d6b20-1801d6b4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801d6a88(longlong param_1,ulonglong *param_2,undefined8 param_3)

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
      uVar7 = *(ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x898);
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
     (puVar6 = (ulonglong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x898),
     *puVar6 == uVar3)) {
                    /* WARNING: Subroutine does not return */
    thunk_FUN_180101c48(puVar6 + 2,param_3,0x888);
  }
  FUN_1801d6e18(param_1,uVar8,uVar3,param_2);
  return *(longlong *)(param_1 + 8) + (ulonglong)uVar8 * 0x898 + 8;
}

