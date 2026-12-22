/*
 * FUN_10077080 at 10077080
 * undefined1 __stdcall FUN_10077080(int param_1, int param_2, int param_3, uint param_4, int param_5, int param_6, float * param_7)
 * Address ranges: 10077080-10077323
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10077080(int param_1,int param_2,int param_3,uint param_4,int param_5,int param_6,float *param_7
            )

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int *unaff_EBX;
  int *piVar5;
  void *unaff_ESI;
  int *piVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  undefined1 uVar10;
  char cStack_6c;
  float fStack_68;
  float local_64;
  int *local_60;
  float local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar5 = (int *)(param_6 + -0x88);
  local_60 = (int *)(param_5 + 4);
  local_5c = (float)CONCAT31(local_5c._1_3_,*local_60 == 0);
  if (param_6 == 0) {
    piVar5 = (int *)0x0;
  }
  if (*local_60 == 0) {
    piVar6 = (int *)(-(uint)(param_5 != 0) & param_5 - 0x88U);
  }
  else if (param_5 == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(param_5 + -0x88);
  }
  (**(code **)(*piVar5 + 0x58))(param_3,param_4);
  iVar9 = param_1;
  (**(code **)(*piVar6 + 0x58))(param_1,param_2);
  uVar10 = (undefined1)((uint)iVar9 >> 0x18);
  if (*(char *)(param_7 + 0xb) == '\0') {
LAB_10077282:
    fStack_68 = *param_7;
    local_64 = param_7[1];
    local_60 = (int *)param_7[2];
    local_5c = param_7[3];
    bVar4 = *(byte *)((int)param_7 + 0x2b);
    bVar3 = *(byte *)((int)param_7 + 0x2a);
    bVar1 = *(byte *)((int)param_7 + 0x29);
    bVar2 = *(byte *)(param_7 + 10);
    fVar8 = param_7[9];
    fVar7 = param_7[8];
    fStack_58 = param_7[4];
    fStack_54 = param_7[5];
    fStack_50 = param_7[6];
    fStack_4c = param_7[7];
    param_7 = (float *)0x0;
  }
  else {
    if (((((*(char *)(param_7 + 10) == '\0') && (*(char *)((int)param_7 + 0x2b) == '\0')) &&
         (FUN_1007556a((int *)&fStack_68,piVar6,piVar5,cStack_6c,param_1,param_2,param_3,param_4,
                       (int *)param_7,(int *)(param_7 + 4)), fStack_58 == fStack_54)) &&
        ((piVar5[7] == piVar6[7] && (iStack_30 - iStack_38 == iStack_40 - iStack_48)))) &&
       (iStack_2c - iStack_34 == uStack_3c - iStack_44)) {
      if (uStack_24._3_1_ == '\0') {
        bVar4 = 1;
        if (fStack_50 == fStack_4c) {
          if (fStack_4c == 1.4013e-45) {
            if ((char)uStack_28 != uStack_28._1_1_) goto LAB_100771ad;
LAB_100771bc:
            bVar3 = 1;
          }
          else {
LAB_100771ad:
            if (uStack_24._2_1_ != 0) goto LAB_100771bc;
            bVar3 = 0;
          }
          if ((fStack_4c != 1.4013e-45) &&
             (*(int *)(*(int *)((int)unaff_ESI + 0x34) * 0x1510 + 0x520 +
                      *(int *)((int)unaff_ESI + 0x1cf20)) < 0xa001)) {
            bVar4 = 0;
          }
          bVar3 = bVar3 & bVar4;
        }
        else if ((fStack_4c == 1.4013e-45) && (uStack_24._1_1_ != '\0')) {
          bVar3 = 1;
        }
        else {
          bVar3 = 0;
        }
        bVar4 = 0;
        if ((char)uStack_24 == '\0') {
          bVar4 = bVar3;
        }
      }
      else {
        bVar4 = uStack_24._2_1_;
        if (fStack_50 != fStack_4c) goto LAB_10077231;
      }
      if (bVar4 != 0) {
        FUN_100756f4(unaff_ESI,param_1,param_2,param_3,param_4,piVar6,piVar5,(int)&fStack_68,
                     (int *)param_7,(RECT *)(param_7 + 4));
        goto LAB_100772f9;
      }
    }
LAB_10077231:
    if (*(char *)(param_7 + 0xb) == '\0') goto LAB_10077282;
    bVar4 = *(byte *)((int)param_7 + 0x2b);
    bVar3 = *(byte *)((int)param_7 + 0x2a);
    bVar1 = *(byte *)((int)param_7 + 0x29);
    bVar2 = *(byte *)(param_7 + 10);
    fStack_68 = (float)(int)*param_7;
    local_64 = (float)(int)param_7[1];
    local_60 = (int *)(float)(int)param_7[2];
    local_5c = (float)(int)param_7[3];
    fVar8 = param_7[9];
    fVar7 = param_7[8];
    fStack_58 = (float)(int)param_7[4];
    fStack_54 = (float)(int)param_7[5];
    fStack_50 = (float)(int)param_7[6];
    fStack_4c = (float)(int)param_7[7];
  }
  uStack_3c = param_4;
  iStack_40 = param_3;
  iStack_44 = param_2;
  iStack_48 = param_1;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_10075ddb(unaff_ESI,&fStack_68,piVar6,piVar5,(int *)(uint)(*unaff_EBX == 0),(LONG *)param_7,
               (uint)fVar7,(uint)fVar8,(uint)bVar2,(uint)bVar1,(int *)(uint)bVar3,(int *)(uint)bVar4
              );
LAB_100772f9:
  (**(code **)(*piVar5 + 0x5c))(param_3,param_4);
  (**(code **)(*piVar6 + 0x5c))(param_1,param_2);
  return uVar10;
}

