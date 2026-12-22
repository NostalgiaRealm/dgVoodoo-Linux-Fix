/*
 * FUN_10010a68 at 10010a68
 * undefined FUN_10010a68(void)
 * Address ranges: 10010a68-10010cff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10010a68(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5,int *param_6,undefined4 param_7,undefined4 *param_8,uint param_9)

{
  int *piVar1;
  code *pcVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *pcVar8;
  code *extraout_w11_03;
  code *extraout_w11_04;
  uint uVar9;
  bool bVar10;
  uint in_stack_00000010;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  cVar3 = true;
  bVar10 = false;
  if (param_9 == 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar4 = (*extraout_w11)(param_2,param_3,param_4,0);
    uVar7 = FUN_1000dd18(uVar4,param_5,param_6);
    if ((uVar7 & 1) == 0) {
      uVar7 = FUN_100109b8(uVar4,param_5,param_6,param_7,param_8);
      if ((uVar7 & 1) == 0) {
        cVar3 = false;
      }
    }
    else {
      iVar6 = *param_5;
      if (iVar6 == -8) {
        if (in_stack_00000010 < 0x275) {
          cVar3 = false;
          bVar10 = (bool)cVar3;
          goto LAB_10010b48;
        }
      }
      else {
        bVar10 = (bool)cVar3;
        if (iVar6 == 0 || iVar6 == -7) goto LAB_10010b48;
      }
      cVar3 = *param_6 == iVar6 || 0x277 < in_stack_00000010;
      bVar10 = (bool)cVar3;
    }
  }
  else if (1 < param_9) {
    return '\0';
  }
LAB_10010b48:
  if ((bool)cVar3 != false) {
    uVar9 = 0;
    do {
      (*pcVar2)();
      uVar5 = (*extraout_w11_00)(param_2,param_3,param_4);
      if (uVar5 <= uVar9) {
        return cVar3;
      }
      (*pcVar2)();
      uVar4 = (*extraout_w11_01)(param_2,param_3,param_4,uVar9);
      iVar6 = FUN_10084060(uVar4,&DAT_1009fb10);
      if (iVar6 == 0) {
        if (bVar10 == false) {
          (*pcVar2)();
          piVar1 = param_5;
          pcVar8 = extraout_w11_02;
LAB_10010bf8:
          cVar3 = (*pcVar8)(param_2,param_3,param_4,uVar9,piVar1);
        }
        else {
LAB_10010c78:
          cVar3 = '\0';
        }
      }
      else {
        iVar6 = FUN_10084060(uVar4,&DAT_1009fb14);
        if (iVar6 == 0) {
          if (bVar10 == false) {
            (*pcVar2)();
            piVar1 = param_6;
            pcVar8 = extraout_w11_03;
            goto LAB_10010bf8;
          }
          goto LAB_10010c78;
        }
        iVar6 = FUN_10084060(uVar4,s_refrate_1009fb18);
        if (iVar6 == 0) {
          (*pcVar2)();
          cVar3 = (*extraout_w11_04)(param_2,param_3,param_4,uVar9,param_7);
          *param_8 = 1;
        }
      }
      uVar9 = uVar9 + 1;
    } while (cVar3 != '\0');
  }
  return '\0';
}

