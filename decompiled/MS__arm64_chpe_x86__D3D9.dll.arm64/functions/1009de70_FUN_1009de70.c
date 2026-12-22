/*
 * FUN_1009de70 at 1009de70
 * undefined FUN_1009de70(void)
 * Address ranges: 1009de70-1009e2e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1009de70(ulonglong param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  uint local_60;
  char *local_5c;
  char *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  local_50 = (undefined4)param_1;
  *(undefined8 *)(param_4 + 0x2c0) = 0x11080300210803;
  *(undefined8 *)(param_4 + 0x2b8) = 0x31080300410803;
  *(undefined8 *)(param_4 + 0x2d0) = 0x11080400210804;
  *(undefined8 *)(param_4 + 0x2c8) = 0x31080400410804;
  *(undefined8 *)(param_4 + 0xa8) = 0x41040000110400;
  piVar1 = (int *)(param_4 + 0x10);
  *(undefined4 *)(param_4 + 0xb0) = 0x20000d00;
  iVar2 = param_4 + 0x18;
  if (*(char *)(*piVar1 + 0x48b8) == '\0') {
    iVar12 = -1;
  }
  else {
    iVar12 = *(int *)(param_4 + 0x60);
    *(int *)(param_4 + 0x60) = iVar12 + 1;
    *(undefined4 *)(param_4 + iVar12 * 4 + 0x50) = 0x10;
  }
  local_5c = (char *)(param_4 + 0x52e);
  local_54 = param_5;
  local_4c = param_3;
  if (*local_5c != '\0') {
    uVar13 = 0;
    do {
      if ((((char *)(*piVar1 + uVar13))[0x10] != '\0') && (*(char *)(*piVar1 + uVar13) == '\0')) {
        local_60 = FUN_1009b6c0(param_1,param_2,param_4,0);
        if ((*(byte *)(*piVar1 + uVar13 + 0x10) & 3) != 0) {
          local_8c = *(uint *)(param_4 + 0x488);
          local_98 = 0x36;
          local_80 = 0;
          local_84 = 0x3f800000;
          local_88 = 0xe4;
          local_90 = 8;
          local_a0 = iVar2;
          uStack_9c = param_2;
          uStack_94 = local_60;
          FUN_10143768(&local_a0,0x24);
        }
        param_1 = (ulonglong)local_60;
        iVar14 = param_4 + uVar13 * 4;
        *(uint *)(iVar14 + 0xec) = local_60;
        if (iVar12 != -1) {
          local_88 = 0xe4;
          local_84 = 0;
          uStack_94 = uVar13 | iVar12 << 0xe | 0x420300;
          local_98 = 0x36;
          *(uint *)(iVar14 + 0x228) = uStack_94;
          local_90 = 0xf;
          local_8c = local_60;
          local_a0 = iVar2;
          uStack_9c = param_2;
          param_1 = FUN_10143768(&local_a0,0x20);
        }
        break;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < 0x10);
  }
  local_58 = (char *)(param_4 + 0x52f);
  if (*local_58 != '\0') {
    uVar13 = 0;
    do {
      if ((((char *)(*piVar1 + uVar13))[0x10] != '\0') && (*(char *)(*piVar1 + uVar13) == '0')) {
        local_60 = FUN_1009bb38(param_1,param_2,param_4,0);
        if ((*(byte *)(*piVar1 + uVar13 + 0x10) & 3) != 0) {
          local_8c = *(uint *)(param_4 + 0x488);
          local_98 = 0x36;
          local_80 = 0;
          local_84 = 0x3f800000;
          local_88 = 0xe4;
          local_90 = 8;
          local_a0 = iVar2;
          uStack_9c = param_2;
          uStack_94 = local_60;
          FUN_10143768(&local_a0,0x24);
        }
        param_1 = (ulonglong)local_60;
        iVar14 = param_4 + uVar13 * 4;
        *(uint *)(iVar14 + 0xec) = local_60;
        if (iVar12 != -1) {
          local_88 = 0xe4;
          local_84 = 0;
          uStack_94 = uVar13 | iVar12 << 0xe | 0x420300;
          local_98 = 0x36;
          *(uint *)(iVar14 + 0x228) = uStack_94;
          local_90 = 0xf;
          local_8c = local_60;
          local_a0 = iVar2;
          uStack_9c = param_2;
          param_1 = FUN_10143768(&local_a0,0x20);
        }
        break;
      }
      uVar13 = uVar13 + 1;
    } while (uVar13 < 0x10);
  }
  pcVar6 = local_5c;
  iVar14 = 0;
  uVar13 = 0;
  local_60 = iVar2;
  do {
    bVar3 = ((char *)(*piVar1 + uVar13))[0x10];
    uVar11 = (ulonglong)bVar3;
    if ((bVar3 != 0) && (cVar4 = *(char *)(*piVar1 + uVar13), cVar4 != -1)) {
      if (cVar4 == '\0') {
        cVar4 = *pcVar6;
LAB_1009e148:
        if (cVar4 == '\0') goto LAB_1009e14c;
      }
      else {
        if (cVar4 == '0') {
          cVar4 = *local_58;
          goto LAB_1009e148;
        }
LAB_1009e14c:
        uVar9 = FUN_10144028(0xe4,bVar3);
        param_1 = FUN_1009bd60(uVar9,param_2,param_4,0,uVar11 & 0xffffffff,iVar14,uVar9 & 0xff);
        iVar2 = param_4 + uVar13 * 4;
        *(uint *)(iVar2 + 0xec) = (uint)param_1;
        if (iVar12 != -1) {
          local_88 = (uint)uVar9 & 0xff;
          local_84 = 0;
          uStack_94 = uVar13 | iVar12 << 0xe | 0x420300;
          *(uint *)(iVar2 + 0x228) = uStack_94;
          local_90 = 0xf;
          local_98 = 0x36;
          local_a0 = local_60;
          uStack_9c = param_2;
          local_8c = (uint)param_1;
          param_1 = FUN_10143768(&local_a0,0x20);
        }
      }
      iVar14 = iVar14 + 1;
    }
    uVar5 = local_60;
    uVar13 = uVar13 + 1;
    if (0xf < uVar13) {
      uVar13 = 0;
      do {
        if (*(char *)(*piVar1 + uVar13 + 0x20) != '\0') {
          param_1 = FUN_10142218(uVar5,4,1);
          *(int *)(param_4 + uVar13 * 4 + 300) = (int)param_1;
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < 0x20);
      uVar10 = FUN_100a8e08(param_1,param_4,param_2,local_54);
      if (*(byte *)(*piVar1 + 0x4aa0) - 2 < 2) {
        FUN_1009f8a8(uVar10,param_4);
      }
      if (*(char *)(*piVar1 + 0x40) == '\0') {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_10142218(uVar5,4,1);
      }
      uVar7 = local_50;
      *(undefined4 *)(param_4 + 0x224) = uVar8;
      FUN_100a9970(local_50,*(undefined4 *)(param_4 + 0xc0),param_4,param_2);
      uVar10 = FUN_100a25b8(uVar7,*(undefined4 *)(param_4 + 0xc0),param_4,local_4c);
      FUN_100abcd0(uVar10,param_4,param_2);
      return;
    }
  } while( true );
}

