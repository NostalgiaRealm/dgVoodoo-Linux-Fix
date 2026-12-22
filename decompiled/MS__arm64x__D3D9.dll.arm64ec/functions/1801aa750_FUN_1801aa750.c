/*
 * FUN_1801aa750 at 1801aa750
 * undefined FUN_1801aa750(void)
 * Address ranges: 1801aa750-1801aaabb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801aa750(longlong param_1,uint param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  int *piVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined8 local_98;
  undefined4 local_90;
  ulonglong local_80 [4];
  undefined8 local_60;
  undefined4 local_58;
  uint uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  
  if (*(longlong *)(param_1 + 0x74) != 0) {
    return '\x01';
  }
  if ((param_3 & 1) != 0) {
    FUN_18021b5b0(*(longlong *)(param_1 + 0x58) + 0x12c0);
  }
  uVar4 = FUN_1801ba810(local_80,*(undefined4 *)(param_1 + 0x2c));
  if (uVar4 - 0x15 < 0xb) {
LAB_1801aa7e8:
    iVar10 = 1;
    if (*(int *)(param_1 + 0x34) != 1) goto LAB_1801aa7fc;
  }
  else {
    uVar7 = 7;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar7 = 5;
    }
    if ((*(uint *)(&DAT_1802270b0 + (ulonglong)uVar4 * 4) <= uVar7) &&
       (*(int *)(param_1 + 0x38) == 0)) goto LAB_1801aa7e8;
  }
  iVar10 = 0;
LAB_1801aa7fc:
  local_90 = *(undefined4 *)(&DAT_180226020 + (ulonglong)uVar4 * 4);
  cVar3 = FUN_1801a6b88(param_1 + 0x60,*(undefined4 *)(param_1 + 0x24),
                        *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3c),
                        *(undefined4 *)(param_1 + 0x34),1,local_80[0] & 0xffffffff,
                        local_80[0] >> 0x20,(int)local_80[1],local_90,0,(int)(local_80[1] >> 0x20),0
                        ,(byte)(*(uint *)(param_1 + 0x40) >> 1) & 1,1,0,0);
  if (cVar3 != '\0') {
    if (*(longlong *)(param_1 + 0x18) != 0) {
      uVar12 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1548);
      if ((param_3 & 1) != 0) {
        local_98 = *(undefined8 *)(param_1 + 0x74);
        lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x1b900);
        thunk_FUN_18021cdd8(lVar13 + 0x28);
        bVar2 = true;
        lVar6 = FUN_180207560(lVar13,&local_98);
        if (lVar6 != 0) {
          uVar9 = (ulonglong)*(uint *)(lVar6 + 0x18);
          do {
            if ((int)uVar9 == 0) break;
            uVar4 = (int)uVar9 - 1;
            uVar9 = (ulonglong)uVar4;
            if (uVar4 < *(uint *)(lVar6 + 0x18)) {
              piVar11 = (int *)(*(longlong *)(lVar6 + 0x10) + uVar9 * 0x30 + 0x24);
            }
            else {
              piVar11 = (int *)&DAT_0000001c;
            }
            if (*piVar11 != 0) {
              bVar2 = false;
            }
          } while (bVar2);
        }
        thunk_FUN_18021cdec(lVar13 + 0x28);
        if (bVar2) {
          uVar12 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1558);
        }
        else {
          FUN_18021b5b0(*(longlong *)(param_1 + 0x58) + 0x12c0);
        }
      }
      uVar4 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar8 = *(uint *)(param_1 + 0x30);
          uVar7 = 0;
          if (uVar8 != 0) {
            local_98 = CONCAT44(local_98._4_4_,iVar10);
            do {
              local_60 = 0;
              uStack_54 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar7 & 0x1f);
              if (uStack_54 == 0) {
                uStack_54 = 1;
              }
              local_58 = 0;
              local_50 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar7 & 0x1f);
              if (local_50 == 0) {
                local_50 = 1;
              }
              uStack_4c = 1;
              puVar1 = (undefined8 *)
                       (*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar7 + uVar8 * uVar4) * 0x10);
              FUN_180203bd8(uVar12,*(undefined8 *)(param_1 + 0x74),
                            uVar7 + uVar4 * *(int *)(param_1 + 0x3c),
                            *(longlong *)(param_1 + 0x58) + 0x1710,&local_60,*puVar1,
                            *(undefined4 *)(puVar1 + 1),0);
              uVar8 = *(uint *)(param_1 + 0x30);
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar8);
            iVar10 = (int)local_98;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x34));
      }
    }
    if (((param_2 & 1) != 0) && (iVar10 != 0)) {
      cVar3 = FUN_1801a7228(param_1 + 0x140,*(undefined8 *)(param_1 + 0x74),local_80[0] >> 0x20,0,
                            local_90);
      uVar4 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar7 = 0;
          if (*(int *)(param_1 + 0x30) != 0) {
            do {
              FUN_1801bac68(param_1,*(undefined4 *)(param_1 + 0x28),uVar7);
              uVar5 = FUN_1801bac20(param_1,*(undefined4 *)(param_1 + 0x24));
              thunk_FUN_18021d300(((ulonglong)(uVar7 + uVar4 * *(int *)(param_1 + 0x3c)) << 5 | 0x10
                                  ) + *(longlong *)(param_1 + 0x164),0,0,uVar5);
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(uint *)(param_1 + 0x30));
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(uint *)(param_1 + 0x34));
      }
      if (cVar3 == '\0') {
        FUN_1801a73e0(param_1 + 0x60,1,1);
      }
    }
  }
  return cVar3;
}

