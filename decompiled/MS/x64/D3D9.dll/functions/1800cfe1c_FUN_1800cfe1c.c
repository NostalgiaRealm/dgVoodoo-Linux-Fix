/*
 * FUN_1800cfe1c at 1800cfe1c
 * undefined1 __fastcall FUN_1800cfe1c(longlong param_1)
 * Address ranges: 1800cfe1c-1800cff44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_1800cfe1c(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined1 uVar9;
  int local_58 [2];
  longlong local_50;
  undefined8 local_48;
  
  uVar6 = 0;
  uVar9 = 1;
  if (*(uint *)(param_1 + 0x60) != 0) {
    local_58[0] = FUN_1800d025c(param_1,*(undefined8 **)(param_1 + 0x58),*(uint *)(param_1 + 0x60));
    uVar9 = local_58[0] != -1;
    if ((bool)uVar9) {
      uVar2 = *(uint *)(param_1 + 0x98);
      uVar7 = 1;
      uVar6 = 1;
      if (1 < uVar2) {
        lVar8 = *(longlong *)(param_1 + 0x90);
        lVar3 = *(longlong *)(param_1 + 0x70);
        do {
          uVar6 = (uint)uVar7;
          iVar4 = FUN_1800fa218((byte *)((ulonglong)*(uint *)(lVar8 + uVar7 * 0x18) +
                                        *(longlong *)(param_1 + 0x70)),(byte *)(local_58[0] + lVar3)
                               );
          if (iVar4 == 0) {
            *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + (-1 - *(int *)(param_1 + 0x60));
            goto LAB_1800cff22;
          }
          uVar6 = uVar6 + 1;
          uVar7 = (ulonglong)uVar6;
        } while (uVar6 < uVar2);
      }
      if (uVar6 == uVar2) {
        local_50 = 0;
        local_48 = 0;
        uVar5 = FUN_1800d0558((longlong *)(param_1 + 0x90),local_58);
        uVar9 = (undefined1)uVar5;
        if (local_50 != 0) {
          plVar1 = (longlong *)(local_50 + -8);
          lVar8 = *plVar1;
          lVar3 = local_50 + lVar8 * 0x28;
          for (; lVar8 != 0; lVar8 = lVar8 + -1) {
            FUN_1800f9cf0(*(LPVOID *)(lVar3 + -0x10));
            FUN_1800f9cf0(*(LPVOID *)(lVar3 + -0x20));
            lVar3 = lVar3 + -0x28;
          }
          FUN_1800f9cf0(plVar1);
        }
      }
    }
  }
LAB_1800cff22:
  *(uint *)(param_1 + 0x80) = uVar6;
  return uVar9;
}

