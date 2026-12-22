/*
 * FUN_1003d6d0 at 1003d6d0
 * undefined FUN_1003d6d0(void)
 * Address ranges: 1003d6d0-1003d9ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003d6d0(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar7;
  code *pcVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_50 [4];
  int local_4c;
  int local_48;
  code *local_44;
  
  FUN_1003c948(auStack_50);
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (*(char *)(param_1 + 0x14f) != '\0') {
    if (*(int *)(param_1 + 0xc) != 0) {
      auVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(auVar9._0_8_ & 0xffffffff,auVar9._8_8_ & 0xffffffff);
      *(int *)(param_1 + 0xc) = 0;
    }
    FUN_100423d0(param_1,0,8,1);
    *(char *)(param_1 + 0x14f) = '\0';
    uVar7 = 0;
    if (*(uint *)(param_1 + 300) != 0) {
      do {
        iVar5 = *(int *)(*(int *)(param_1 + 0x128) + uVar7 * 4);
        if (iVar5 != 0) {
          FUN_10049a78(iVar5);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 300));
    }
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x138) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x134) + uVar7 * 4) != 0) {
          uVar3 = (*pcVar8)();
          (*extraout_w11_00)(uVar3);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x138));
    }
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x144) != 0) {
      do {
        if (*(int *)(*(int *)(param_1 + 0x140) + uVar7 * 4) != 0) {
          uVar3 = (*pcVar8)();
          (*extraout_w11_01)(uVar3);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x144));
    }
    local_44 = pcVar8;
    local_48 = param_1 + 100;
    uVar7 = 0;
    local_4c = param_1;
    do {
      puVar1 = (undefined4 *)(local_48 + uVar7 * 0x1c);
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        iVar5 = local_4c + 0x4c + uVar7 * 0x1c;
        iVar4 = FUN_1009efb0(iVar5,&DAT_100bfab0,0x10);
        if (iVar4 == 0) {
          *puVar2 = &PTR_FUN_100c0920;
LAB_1003d978:
          FUN_1009ecc0(puVar2,8);
        }
        else {
          iVar4 = FUN_1009efb0(iVar5,&DAT_100bf8a0,0x10);
          if (iVar4 == 0) {
            *puVar2 = &PTR_FUN_100c08c4;
            goto LAB_1003d978;
          }
          iVar4 = FUN_1009efb0(iVar5,&DAT_100bf8b0,0x10);
          if (iVar4 == 0) {
            *puVar2 = &PTR_FUN_100c0864;
            goto LAB_1003d978;
          }
          iVar4 = FUN_1009efb0(iVar5,&DAT_100bf8c0,0x10);
          if (iVar4 == 0) {
            *puVar2 = &PTR_FUN_100c07f4;
            goto LAB_1003d978;
          }
          iVar4 = FUN_1009efb0(iVar5,&DAT_100bf8d0,0x10);
          if (iVar4 == 0) {
            ppuVar6 = &PTR_FUN_100c077c;
LAB_1003d974:
            *puVar2 = ppuVar6;
            goto LAB_1003d978;
          }
          iVar5 = FUN_1009efb0(iVar5,&DAT_100bf860,0x10);
          if (iVar5 == 0) {
            ppuVar6 = &PTR_FUN_100c0760;
            goto LAB_1003d974;
          }
        }
        *puVar1 = 0;
      }
      pcVar8 = local_44;
      param_1 = local_4c;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 6);
    FUN_1003ccd0(local_4c);
  }
  (*pcVar8)();
  (*extraout_w11_02)(param_1,1);
  FUN_1003c9c0(auStack_50);
  return;
}

