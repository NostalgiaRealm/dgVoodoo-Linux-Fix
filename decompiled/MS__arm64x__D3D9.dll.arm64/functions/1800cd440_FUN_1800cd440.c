/*
 * FUN_1800cd440 at 1800cd440
 * undefined FUN_1800cd440(void)
 * Address ranges: 1800cd440-1800cd643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800cd440(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                  int *param_5,int *param_6,undefined8 param_7,undefined4 *param_8,uint param_9,
                  undefined8 param_10,uint param_11)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  int *piVar6;
  uint uVar7;
  bool bVar8;
  
  cVar1 = true;
  bVar8 = false;
  if (param_9 == 1) {
    uVar4 = (**(code **)(*param_2 + 0x50))(param_2,param_3,param_4,0);
    uVar5 = FUN_1800d4b30(uVar4,param_5,param_6);
    if ((uVar5 & 1) == 0) {
      uVar5 = FUN_1800cd3a8(uVar4,param_5,param_6,param_7,param_8);
      if ((uVar5 & 1) == 0) {
        return '\0';
      }
    }
    else {
      iVar3 = *param_5;
      if (iVar3 == -8) {
        if (param_11 < 0x275) {
          cVar1 = false;
          bVar8 = (bool)cVar1;
          goto LAB_1800cd548;
        }
      }
      else {
        bVar8 = (bool)cVar1;
        if (iVar3 == 0 || iVar3 == -7) goto LAB_1800cd548;
      }
      cVar1 = *param_6 == iVar3 || 0x277 < param_11;
      bVar8 = (bool)cVar1;
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_1800cd548:
  uVar7 = 0;
  do {
    if (cVar1 == '\0') {
      return '\0';
    }
    uVar2 = (**(code **)(*param_2 + 0x60))(param_2,param_3,param_4);
    if (uVar2 <= uVar7) {
      return cVar1;
    }
    uVar4 = (**(code **)(*param_2 + 0x68))(param_2,param_3,param_4,uVar7);
    iVar3 = func_0x00018021c750(uVar4,&DAT_1802337e0);
    if (iVar3 == 0) {
      piVar6 = param_5;
      if (bVar8 != false) {
        return '\0';
      }
LAB_1800cd5b4:
      cVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar7,piVar6);
    }
    else {
      iVar3 = func_0x00018021c750(uVar4,&DAT_18022cf24);
      if (iVar3 == 0) {
        piVar6 = param_6;
        if (bVar8 != false) {
          return '\0';
        }
        goto LAB_1800cd5b4;
      }
      iVar3 = func_0x00018021c750(uVar4,s_refrate_1802337d8);
      if (iVar3 == 0) {
        cVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_4,uVar7,param_7);
        *param_8 = 1;
      }
    }
    uVar7 = uVar7 + 1;
  } while( true );
}

