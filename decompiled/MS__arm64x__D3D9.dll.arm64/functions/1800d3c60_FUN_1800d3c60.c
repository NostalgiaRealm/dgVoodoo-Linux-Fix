/*
 * FUN_1800d3c60 at 1800d3c60
 * undefined FUN_1800d3c60(void)
 * Address ranges: 1800d3c60-1800d3d93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800d3c60(longlong param_1)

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
    local_60[0] = FUN_1800d4240(param_1,*(undefined8 *)(param_1 + 0x58));
    uVar6 = (uint)(local_60[0] != -1);
    if (local_60[0] != -1) {
      uVar2 = *(uint *)(param_1 + 0x98);
      uVar5 = 1;
      if (1 < uVar2) {
        lVar7 = *(longlong *)(param_1 + 0x70);
        lVar8 = *(longlong *)(param_1 + 0x90);
        do {
          iVar4 = func_0x00018021c750(lVar7 + (ulonglong)*(uint *)(lVar8 + uVar5 * 0x18),
                                      lVar7 + local_60[0]);
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x7c) = (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x60)) + -1;
            goto LAB_1800d3d5c;
          }
          uVar1 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar1;
        } while (uVar1 < uVar2);
      }
      if ((uint)uVar5 == uVar2) {
        local_58 = 0;
        uStack_50 = 0;
        uVar6 = FUN_1800d4548(param_1 + 0x90,local_60);
        lVar7 = local_58;
        if (local_58 != 0) {
          lVar8 = *(longlong *)(local_58 + -8);
          lVar3 = local_58 + lVar8 * 0x28;
          for (; lVar8 != 0; lVar8 = lVar8 + -1) {
            thunk_FUN_1800ffb38(*(undefined8 *)(lVar3 + -0x10));
            thunk_FUN_1800ffb38(*(undefined8 *)(lVar3 + -0x20));
            lVar3 = lVar3 + -0x28;
          }
          thunk_FUN_1800ffb38(lVar7 + -8,*(longlong *)(lVar7 + -8) * 0x28 + 8);
        }
      }
    }
  }
LAB_1800d3d5c:
  *(int *)(param_1 + 0x80) = (int)uVar5;
  return uVar6;
}

