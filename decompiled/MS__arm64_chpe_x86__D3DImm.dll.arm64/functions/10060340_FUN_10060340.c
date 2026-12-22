/*
 * FUN_10060340 at 10060340
 * undefined FUN_10060340(void)
 * Address ranges: 10060340-10060707
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10060340(int param_1,undefined8 param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  byte local_58;
  undefined1 auStack_48 [4];
  undefined1 auStack_44 [4];
  
  iVar9 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar9 == 0) {
    FUN_1004f240(0);
  }
  uVar11 = 0x80070057;
  if (((*(char *)(param_1 + 0x1750) != '\0') && (*(char *)(param_1 + 0x1751) != '\0')) &&
     (*(uint *)(param_1 + 0x167c) <= *(uint *)(param_1 + 0x1744))) {
    uVar2 = *(uint *)(param_1 + 0x1680);
    uVar11 = 0;
    if (uVar2 == 0) {
                    /* WARNING: Does not return */
      uVar8 = SoftwareBreakpoint(0xf004,0x100603e4);
      (*(code *)uVar8)();
    }
    uVar7 = 0;
    if (uVar2 != 0) {
      uVar7 = *(uint *)(param_1 + 0x1740) / uVar2;
    }
    uVar7 = uVar7 * uVar2;
    if (uVar7 != 0) {
      local_58 = ~(byte)(*(uint *)(param_1 + 0x1734) >> 3) & 1;
      iVar9 = *(int *)(param_1 + 0x1748);
      iVar3 = *(int *)(param_1 + 0x1674);
      iVar4 = *(int *)(param_1 + 0x1678);
      if (iVar9 == 0) {
        iVar9 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
        if (iVar9 == 0) {
          FUN_1004f240(0);
        }
        FUN_1009e290(auStack_44);
        uVar11 = 0x80070057;
        if (uVar7 < 0x10000 && iVar3 != 0) {
          if (iVar4 - 1U < 6 || param_3 == 2) {
            if (*(int *)(param_1 + 0x1688) == 3 && param_3 != 2) {
              uVar11 = 0x887602e1;
            }
            else {
              uVar11 = 0;
              if (*(int *)(param_1 + 0x1688) != 3 && iVar4 - 1U < 6) {
                iVar9 = *(int *)(param_1 + 0x18);
                if (((iVar9 == 0) || (*(char *)(iVar9 + 9) == '\0')) &&
                   ((iVar10 = *(int *)(param_1 + 0x28), iVar10 == 0 ||
                    (*(char *)(iVar10 + 9) == '\0')))) {
                  if (((iVar9 == 0) || (*(char *)(iVar9 + 8) == '\0')) &&
                     ((iVar10 == 0 || (*(char *)(iVar10 + 8) == '\0')))) {
                    uVar11 = FUN_1005db80(param_1,iVar4,param_1 + 0x1684,iVar3,uVar7,0,0,param_3,
                                          local_58);
                  }
                  else {
                    uVar11 = 0x887601c2;
                  }
                }
                else {
                  uVar11 = 0x887601ae;
                }
              }
            }
          }
          else {
            uVar11 = 0x887602e0;
          }
        }
        puVar1 = auStack_44;
      }
      else {
        uVar5 = *(undefined4 *)(param_1 + 0x174c);
        iVar10 = (*(code *)PTR_FUN_100a9078)();
        if (iVar10 == 0) {
          FUN_1004f240(0);
        }
        FUN_1009e290(auStack_48);
        uVar11 = 0x80070057;
        if (uVar7 < 0x10000 && iVar3 != 0) {
          if (iVar4 - 1U < 6 || param_3 == 2) {
            if (*(int *)(param_1 + 0x1688) == 3 && param_3 != 2) {
              uVar11 = 0x887602e1;
            }
            else {
              uVar11 = 0;
              if (*(int *)(param_1 + 0x1688) != 3 && iVar4 - 1U < 6) {
                iVar10 = *(int *)(param_1 + 0x18);
                if (((iVar10 == 0) || (*(char *)(iVar10 + 9) == '\0')) &&
                   ((iVar6 = *(int *)(param_1 + 0x28), iVar6 == 0 || (*(char *)(iVar6 + 9) == '\0'))
                   )) {
                  if (((iVar10 == 0) || (*(char *)(iVar10 + 8) == '\0')) &&
                     ((iVar6 == 0 || (*(char *)(iVar6 + 8) == '\0')))) {
                    uVar11 = FUN_1005db80(param_1,iVar4,param_1 + 0x1684,iVar9,uVar5,iVar3,uVar7,
                                          param_3,local_58);
                  }
                  else {
                    uVar11 = 0x887601c2;
                  }
                }
                else {
                  uVar11 = 0x887601ae;
                }
              }
            }
          }
          else {
            uVar11 = 0x887602e0;
          }
        }
        puVar1 = auStack_48;
      }
      FUN_1009e1e0(puVar1);
      (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
      if (param_3 == 2) {
        uVar11 = 0;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x1750) = 0;
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar11;
}

