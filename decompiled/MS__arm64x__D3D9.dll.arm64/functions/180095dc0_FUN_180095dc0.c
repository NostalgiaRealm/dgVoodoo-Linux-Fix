/*
 * FUN_180095dc0 at 180095dc0
 * undefined FUN_180095dc0(void)
 * Address ranges: 180095dc0-18009611b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_180095dc0(longlong param_1,ulonglong param_2,ulonglong param_3)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  int *piVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 local_a0 [2];
  ulonglong local_90 [4];
  undefined8 local_70;
  undefined4 local_68;
  uint uStack_64;
  uint local_60;
  undefined4 uStack_5c;
  
  if (*(longlong *)(param_1 + 0x74) != 0) {
    return '\x01';
  }
  if ((param_3 & 1) != 0) {
    FUN_1800fe980(*(longlong *)(param_1 + 0x58) + 0x12c0);
  }
  uVar5 = func_0x0001801ba810(local_90,*(undefined4 *)(param_1 + 0x2c));
  if (uVar5 - 0x15 < 0xb) {
LAB_180095e64:
    bVar2 = true;
    if (*(int *)(param_1 + 0x34) != 1) goto LAB_180095e78;
  }
  else {
    uVar8 = 7;
    if (*(int *)(param_1 + 0x44) != 0) {
      uVar8 = 5;
    }
    if ((*(uint *)(&DAT_18022a270 + (ulonglong)uVar5 * 4) <= uVar8) &&
       (*(int *)(param_1 + 0x38) == 0)) goto LAB_180095e64;
  }
  bVar2 = false;
LAB_180095e78:
  uVar6 = *(undefined4 *)(&DAT_18022a170 + (ulonglong)uVar5 * 4);
  cVar4 = FUN_180092758(param_1 + 0x60,*(undefined4 *)(param_1 + 0x24),
                        *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x3c),
                        *(undefined4 *)(param_1 + 0x34),1,local_90[0] & 0xffffffff,
                        local_90[0] >> 0x20,(int)local_90[1],uVar6,0,(int)(local_90[1] >> 0x20),0,
                        (byte)(*(uint *)(param_1 + 0x40) >> 1) & 1,1,0,0);
  if (cVar4 != '\0') {
    if (*(longlong *)(param_1 + 0x18) != 0) {
      uVar13 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1548);
      if ((param_3 & 1) != 0) {
        local_a0[0] = *(undefined8 *)(param_1 + 0x74);
        lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x50) + 0x1b900);
        (*__imp_KERNEL32_dll_EnterCriticalSection)(lVar12 + 0x28);
        bVar3 = true;
        lVar7 = FUN_1800ee150(lVar12,local_a0);
        if (lVar7 != 0) {
          uVar10 = (ulonglong)*(uint *)(lVar7 + 0x18);
          do {
            if ((int)uVar10 == 0) break;
            uVar5 = (int)uVar10 - 1;
            uVar10 = (ulonglong)uVar5;
            if (uVar5 < *(uint *)(lVar7 + 0x18)) {
              piVar11 = (int *)(*(longlong *)(lVar7 + 0x10) + uVar10 * 0x30 + 0x24);
            }
            else {
              piVar11 = (int *)&DAT_0000001c;
            }
            if (*piVar11 != 0) {
              bVar3 = false;
            }
          } while (bVar3);
        }
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar12 + 0x28);
        if (bVar3) {
          uVar13 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1558);
        }
        else {
          FUN_1800fe980(*(longlong *)(param_1 + 0x58) + 0x12c0);
        }
      }
      uVar5 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar9 = *(uint *)(param_1 + 0x30);
          uVar8 = 0;
          if (uVar9 != 0) {
            do {
              local_70 = 0;
              uStack_64 = *(uint *)(param_1 + 0x24) >> (ulonglong)(uVar8 & 0x1f);
              if (uStack_64 == 0) {
                uStack_64 = 1;
              }
              local_68 = 0;
              local_60 = *(uint *)(param_1 + 0x28) >> (ulonglong)(uVar8 & 0x1f);
              if (local_60 == 0) {
                local_60 = 1;
              }
              uStack_5c = 1;
              puVar1 = (undefined8 *)
                       (*(longlong *)(param_1 + 0x18) + (ulonglong)(uVar8 + uVar9 * uVar5) * 0x10);
              FUN_1800e75a8(uVar13,*(undefined8 *)(param_1 + 0x74),
                            uVar8 + *(int *)(param_1 + 0x3c) * uVar5,
                            *(longlong *)(param_1 + 0x58) + 0x1710,&local_70,*puVar1,
                            *(undefined4 *)(puVar1 + 1),0);
              uVar9 = *(uint *)(param_1 + 0x30);
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar9);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x34));
      }
    }
    if (((param_2 & 1) != 0) && (bVar2)) {
      cVar4 = FUN_180092d38(param_1 + 0x140,*(undefined8 *)(param_1 + 0x74),local_90[0] >> 0x20,0,
                            uVar6);
      uVar5 = 0;
      if (*(int *)(param_1 + 0x34) != 0) {
        do {
          uVar8 = 0;
          if (*(int *)(param_1 + 0x30) != 0) {
            do {
              FUN_1800a4a78(param_1,*(undefined4 *)(param_1 + 0x28),uVar8);
              uVar6 = FUN_1800a4a30(param_1,*(undefined4 *)(param_1 + 0x24));
              (*__imp_USER32_dll_SetRect)
                        (((ulonglong)(uVar8 + *(int *)(param_1 + 0x3c) * uVar5) << 5 | 0x10) +
                         *(longlong *)(param_1 + 0x164),0,0,uVar6);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(param_1 + 0x30));
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x34));
      }
      if (cVar4 == '\0') {
        FUN_180092eb8(param_1 + 0x60,1,1);
      }
    }
  }
  return cVar4;
}

