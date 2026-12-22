/*
 * FUN_1005a170 at 1005a170
 * undefined FUN_1005a170(void)
 * Address ranges: 1005a170-1005a38f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1005a258) */
/* WARNING: Type propagation algorithm not settling */

void FUN_1005a170(int param_1)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte bVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  uint local_50;
  int local_4c [3];
  undefined1 auStack_40 [4];
  short local_3c;
  
  puVar1 = (uint *)(param_1 + 0x94);
  puVar1[0] = 0;
  puVar1[1] = 0;
  if (*(int *)(param_1 + 0x90) != 0) {
    local_4c[0] = 0;
    local_4c[1] = 0;
    uVar6 = (*(code *)PTR_FUN_100a604c)();
    iVar7 = (*(code *)PTR_FUN_100a6074)(uVar6,local_4c + 1,local_4c);
    if (iVar7 != 0) {
      uVar6 = (*(code *)PTR_FUN_100a6054)();
      iVar7 = (*(code *)PTR_FUN_100a607c)(uVar6,auStack_40);
      if ((iVar7 != 0) && (local_4c[0] != 0)) {
        local_50 = 0;
        (*(code *)PTR_FUN_100a604c)();
        pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(0,0,&local_50);
        local_50 = local_50 >> 5;
        if (local_50 != 0) {
          iVar7 = FUN_10082e20(local_50 * 0x20);
          if (iVar7 != 0) {
            iVar8 = local_50 << 5;
            (*(code *)PTR_FUN_100a604c)();
            (*pcVar5)();
            iVar8 = (*extraout_w11_00)(iVar7,iVar8,&local_50);
            if (iVar8 != 0) {
              bVar11 = 0;
              local_50 = local_50 >> 5;
              uVar9 = 0;
              bVar10 = 0;
              if (local_50 != 0) {
                do {
                  iVar8 = iVar7 + uVar9 * 0x20;
                  bVar11 = bVar10;
                  if ((*(short *)(iVar8 + 0xc) == local_3c) &&
                     (bVar3 = *(byte *)(iVar8 + 0x12), bVar10 <= bVar3)) {
                    bVar11 = bVar3;
                  }
                  uVar9 = uVar9 + 1;
                  bVar10 = bVar11;
                } while (uVar9 < local_50);
              }
              uVar9 = 0;
              if (local_50 != 0) {
                do {
                  iVar8 = iVar7 + uVar9 * 0x20;
                  if (*(short *)(iVar8 + 0xc) == local_3c) {
                    uVar4 = 1 << (ulonglong)(*(byte *)(iVar8 + 0xe) & 0x1f);
                    uVar2 = uVar4;
                    if (bVar11 <= *(byte *)(iVar8 + 0x12)) {
                      uVar2 = 0;
                    }
                    *puVar1 = uVar2 | *puVar1;
                    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) | uVar4;
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < local_50);
              }
            }
          }
          FUN_10082dd0(iVar7,0x20);
        }
      }
    }
  }
  return;
}

