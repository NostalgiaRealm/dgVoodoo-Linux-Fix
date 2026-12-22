/*
 * FUN_1007fcf8 at 1007fcf8
 * undefined FUN_1007fcf8(void)
 * Address ranges: 1007fcf8-10080027
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007fcf8(undefined8 param_1,undefined4 param_2,undefined8 param_3,int param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  byte bVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uVar12;
  int iVar13;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  local_48 = (undefined4)param_1;
  *(undefined8 *)(param_4 + 0x230) = 0x11080300210803;
  *(undefined8 *)(param_4 + 0x228) = 0x31080300410803;
  *(undefined8 *)(param_4 + 0x240) = 0x11080400210804;
  *(undefined8 *)(param_4 + 0x238) = 0x31080400410804;
  *(undefined8 *)(param_4 + 0xa8) = 0x41040000110400;
  *(undefined4 *)(param_4 + 0xb0) = 0x20000d00;
  iVar1 = param_4 + 0x18;
  local_4c = param_5;
  if (*(char *)(param_4 + 0x49e) != '\0') {
    uVar12 = 0;
    do {
      pcVar3 = (char *)(*(int *)(param_4 + 0x10) + uVar12);
      if ((pcVar3[0x10] != '\0') && (*pcVar3 == '\0')) {
        param_1 = FUN_1007d5e0(param_1,param_2,param_4,0);
        uVar8 = (undefined4)param_1;
        if ((*(byte *)(*(int *)(param_4 + 0x10) + uVar12 + 0x10) & 3) != 0) {
          local_78 = 0xe4;
          local_7c = *(undefined4 *)(param_4 + 0x3f8);
          local_70 = 0;
          local_74 = 0x3f800000;
          local_80 = 8;
          local_88 = 0x36;
          local_90 = iVar1;
          uStack_8c = param_2;
          uStack_84 = uVar8;
          param_1 = FUN_1010b750(&local_90,0x24);
        }
        *(undefined4 *)(param_4 + uVar12 * 4 + 0xec) = uVar8;
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x10);
  }
  if (*(char *)(param_4 + 0x49f) != '\0') {
    uVar12 = 0;
    do {
      pcVar3 = (char *)(*(int *)(param_4 + 0x10) + uVar12);
      if ((pcVar3[0x10] != '\0') && (*pcVar3 == '0')) {
        uVar8 = FUN_1007da58(param_1,param_2,param_4,0);
        if ((*(byte *)(*(int *)(param_4 + 0x10) + uVar12 + 0x10) & 3) != 0) {
          local_78 = 0xe4;
          local_7c = *(undefined4 *)(param_4 + 0x3f8);
          local_70 = 0;
          local_74 = 0x3f800000;
          local_80 = 8;
          local_88 = 0x36;
          local_90 = iVar1;
          uStack_8c = param_2;
          uStack_84 = uVar8;
          FUN_1010b750(&local_90,0x24);
        }
        *(undefined4 *)(param_4 + uVar12 * 4 + 0xec) = uVar8;
        break;
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 0x10);
  }
  piVar2 = (int *)(param_4 + 0x10);
  iVar13 = 0;
  uVar12 = 0;
  local_50 = piVar2;
  piVar7 = piVar2;
  do {
    bVar4 = ((char *)(*piVar2 + uVar12))[0x10];
    uVar11 = (ulonglong)bVar4;
    if ((bVar4 != 0) && (cVar5 = *(char *)(*piVar2 + uVar12), cVar5 != -1)) {
      if (cVar5 == '\0') {
        cVar5 = *(char *)(param_4 + 0x49e);
LAB_1007ff18:
        if (cVar5 == '\0') goto LAB_1007ff1c;
      }
      else {
        if (cVar5 == '0') {
          cVar5 = *(char *)(param_4 + 0x49f);
          goto LAB_1007ff18;
        }
LAB_1007ff1c:
        uVar9 = FUN_1010c098(0xe4,bVar4);
        piVar7 = (int *)FUN_1007dc80(uVar9,param_2,param_4,0,uVar11 & 0xffffffff,iVar13,uVar9 & 0xff
                                    );
        *(int **)(param_4 + uVar12 * 4 + 0xec) = piVar7;
      }
      iVar13 = iVar13 + 1;
    }
    piVar6 = local_50;
    uVar12 = uVar12 + 1;
    if (0xf < uVar12) {
      uVar12 = 0;
      do {
        if (*(char *)(*piVar6 + uVar12 + 0x20) != '\0') {
          piVar7 = (int *)FUN_1010a3b8(iVar1,4,1);
          *(int **)(param_4 + uVar12 * 4 + 300) = piVar7;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < 0x20);
      FUN_10087680(piVar7,param_4);
      if (*(char *)(*piVar6 + 0x40) == '\0') {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_1010a3b8(iVar1,4,1);
      }
      *(undefined4 *)(param_4 + 0x224) = uVar8;
      uVar10 = FUN_10087ee0(local_48,*(undefined4 *)(param_4 + 0xc0),param_4,param_2);
      FUN_10089e38(uVar10,param_4,param_2);
      return;
    }
  } while( true );
}

