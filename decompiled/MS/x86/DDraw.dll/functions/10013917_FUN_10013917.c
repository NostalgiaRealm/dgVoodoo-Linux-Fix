/*
 * FUN_10013917 at 10013917
 * undefined __stdcall FUN_10013917(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6, int * param_7)
 * Address ranges: 10013917-10013c12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10013917(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  undefined4 extraout_ECX;
  int *piVar8;
  int unaff_ESI;
  int *piVar9;
  uint uVar10;
  float fVar11;
  int local_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  char cStack_4c;
  char cStack_4b;
  char cStack_48;
  char cStack_47;
  char cStack_46;
  char cStack_45;
  
  piVar8 = (int *)(param_6 + -0xc0);
  local_7c = CONCAT31(local_7c._1_3_,*(int *)(param_5 + 4) == 0);
  if (param_6 == 0) {
    piVar8 = (int *)0x0;
  }
  if (*(int *)(param_5 + 4) == 0) {
    piVar9 = (int *)(-(uint)(param_5 != 0) & param_5 - 0xc0U);
  }
  else if (param_5 == 0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)(param_5 + -0xc0);
  }
  (**(code **)(*piVar8 + 0x58))(param_3,param_4);
  (**(code **)(*piVar9 + 0x58))(param_1,param_2,0);
  if ((((((char)param_7[0xb] != '\0') && ((char)param_7[10] == '\0')) &&
       (*(char *)((int)param_7 + 0x2b) == '\0')) &&
      ((FUN_10010c04((int *)&stack0xffffff70,piVar9,piVar8,(byte)param_1,extraout_ECX,(byte)param_3,
                     extraout_ECX,param_7,param_7 + 4), local_7c == iStack_78 &&
       (piVar8[7] == piVar9[7])))) &&
     ((iStack_54 - iStack_5c == iStack_64 - iStack_6c &&
      (iStack_50 - iStack_58 == iStack_60 - iStack_68)))) {
    if (cStack_45 == '\0') {
      bVar7 = true;
      if (iStack_74 == iStack_70) {
        cVar1 = cStack_46;
        if ((iStack_70 != 1) || (cStack_4c != cStack_4b)) goto LAB_10013a40;
      }
      else {
        if (iStack_70 == 1) {
          cVar1 = cStack_47;
LAB_10013a40:
          if (cVar1 != '\0') goto LAB_10013a44;
        }
        bVar7 = false;
      }
LAB_10013a44:
      bVar6 = false;
      if (cStack_48 == '\0') {
        bVar6 = bVar7;
      }
LAB_10013a7f:
      if (bVar6) {
LAB_10013a81:
        FUN_10010cbd(param_1,param_2,param_3,param_4,piVar9,piVar8,(int *)&stack0xffffff70,param_7,
                     param_7 + 4);
        goto LAB_10013bf0;
      }
    }
    else if (iStack_74 == iStack_70) {
      if (cStack_46 == '\0') {
        bVar6 = cStack_4c == cStack_4b;
        if (*(char *)(_DAT_00000034 * 0x18 + 0x532 + iRam0000cf20) == '\0') goto LAB_10013aa7;
        goto LAB_10013a7f;
      }
      goto LAB_10013a81;
    }
  }
LAB_10013aa7:
  if ((char)param_7[0xb] == '\0') {
    bVar2 = *(byte *)((int)param_7 + 0x2b);
    bVar3 = *(byte *)((int)param_7 + 0x2a);
    bVar4 = *(byte *)((int)param_7 + 0x29);
    bVar5 = *(byte *)(param_7 + 10);
    fVar11 = (float)param_7[9];
    uVar10 = param_7[8];
    param_7 = (LONG *)0x0;
  }
  else {
    bVar2 = *(byte *)((int)param_7 + 0x2b);
    bVar3 = *(byte *)((int)param_7 + 0x2a);
    bVar4 = *(byte *)((int)param_7 + 0x29);
    bVar5 = *(byte *)(param_7 + 10);
    fVar11 = (float)param_7[9];
    uVar10 = param_7[8];
  }
  FUN_10010fec((void *)0x0,(float *)&stack0xffffff70,piVar9,piVar8,unaff_ESI,param_7,uVar10,fVar11,
               (uint)bVar5,(float *)(uint)bVar4,(uint)bVar3,(uint)bVar2);
LAB_10013bf0:
  (**(code **)(*piVar8 + 0x5c))(param_3,param_4);
  (**(code **)(*piVar9 + 0x5c))(param_1,param_2);
  return;
}

