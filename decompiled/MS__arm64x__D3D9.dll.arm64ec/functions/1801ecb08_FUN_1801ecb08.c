/*
 * FUN_1801ecb08 at 1801ecb08
 * undefined FUN_1801ecb08(void)
 * Address ranges: 1801ecb08-1801ecc3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801ecb08(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  int local_60 [2];
  longlong local_58;
  undefined8 uStack_50;
  
  uVar6 = 1;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x60) != 0) {
    local_60[0] = FUN_1801ed128(param_1,*(undefined8 *)(param_1 + 0x58));
    uVar6 = (uint)(local_60[0] != -1);
    if (local_60[0] != -1) {
      uVar2 = *(uint *)(param_1 + 0x98);
      uVar5 = 1;
      if (1 < uVar2) {
        lVar7 = *(longlong *)(param_1 + 0x70);
        lVar8 = *(longlong *)(param_1 + 0x90);
        do {
          iVar4 = FUN_18021c750(lVar7 + (ulonglong)*(uint *)(lVar8 + uVar5 * 0x18),
                                lVar7 + local_60[0]);
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
            goto LAB_1801ecc04;
          }
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < uVar2);
      }
      if ((uint)uVar5 == uVar2) {
        local_58 = 0;
        uStack_50 = 0;
        uVar6 = FUN_1801ed508(param_1 + 0x90,local_60);
        lVar7 = local_58;
        if (local_58 != 0) {
          lVar8 = *(longlong *)(local_58 + -8);
          lVar3 = local_58 + lVar8 * 0x28;
          for (; lVar8 != 0; lVar8 = lVar8 + -1) {
            FUN_18021c0c0(*(undefined8 *)(lVar3 + -0x10));
            FUN_18021c0c0(*(undefined8 *)(lVar3 + -0x20));
            lVar3 = lVar3 + -0x28;
          }
          FUN_18021c0c0(lVar7 + -8,*(longlong *)(lVar7 + -8) * 0x28 + 8);
        }
      }
    }
  }
LAB_1801ecc04:
  *(int *)(param_1 + 0x80) = (int)uVar5;
  return uVar6;
}

