/*
 * FUN_100589d0 at 100589d0
 * undefined FUN_100589d0(void)
 * Address ranges: 100589d0-10058d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100589d0(int param_1,undefined8 *param_2,int param_3,int *param_4,uint param_5,uint *param_6)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  undefined1 auStack_258 [4];
  undefined1 auStack_254 [4];
  undefined8 local_250;
  float local_248;
  float fStack_244;
  float local_240;
  float fStack_23c;
  undefined8 local_238;
  int local_230;
  int iStack_22c;
  int local_228;
  int iStack_224;
  int local_220;
  int iStack_21c;
  int local_218;
  int iStack_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  ulonglong local_1d0;
  longlong lStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined1 *puStack_1a8;
  undefined8 *puStack_1a4;
  longlong lStack_1a0;
  undefined8 local_198;
  undefined1 auStack_c0 [64];
  undefined1 auStack_80 [64];
  
  iVar5 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar5 == 0) {
    FUN_1004f240(0);
  }
  FUN_1009e290(auStack_254);
  uVar6 = 0x80070057;
  if (((param_4 != (int *)0x0) && ((param_5 & 3) != 0)) && (*param_4 == 0x34)) {
    FUN_10006df0(param_1);
    FUN_1009e3f0(auStack_258);
    local_1e0 = param_2[4];
    uStack_1f8 = param_2[1];
    local_200 = *param_2;
    uStack_1e8 = param_2[3];
    uStack_1f0 = param_2[2];
    local_1d8 = *(undefined4 *)(param_2 + 5);
    uVar6 = FUN_100558d0(param_1,auStack_80,&local_200);
    FUN_100122b0(*(int *)(param_1 + 0x9cc) + 0x7c0,auStack_c0,uVar6);
    local_220 = *(int *)((int)param_2 + 4);
    iStack_21c = *(int *)(param_2 + 1);
    piVar1 = param_4 + 9;
    local_20c = 0x3f800000;
    local_210 = 0;
    param_5 = param_5 & 2;
    local_218 = *(int *)((int)param_2 + 0xc);
    iStack_214 = *(int *)(param_2 + 2);
    local_238 = 0;
    local_250 = 0xfff00000000;
    local_248 = (float)*piVar1;
    fStack_244 = (float)param_4[0xb];
    local_240 = (float)param_4[10];
    fStack_23c = (float)param_4[0xc];
    uStack_1c0 = 0;
    local_1d0 = (ulonglong)(uint)param_4[1];
    lStack_1c8 = (ulonglong)(uint)param_4[2] << 0x20;
    lStack_1a0 = (ulonglong)(uint)param_4[3] << 0x20;
    uVar2 = param_4[4];
    if (param_5 == 0) {
      local_198 = CONCAT44(uVar2,param_4[5]);
    }
    else {
      local_198 = (ulonglong)uVar2 << 0x20;
    }
    local_1b0 = ZEXT48(&local_220) << 0x20;
    _puStack_1a8 = CONCAT44(&local_250,auStack_c0);
    uStack_1b8 = 0x100000200000000;
    local_1b0._0_3_ = CONCAT21(0x101,param_5 == 0);
    FUN_1000f490(param_1,&local_1d0,0,param_3);
    *param_6 = 0;
    if (param_5 == 0) {
      uVar2 = ((uint)local_250 | local_250._4_4_ << 0xc) & 0xfff000;
      param_4[7] = uVar2;
      param_4[8] = (uint)local_250 & 0xfff;
      *param_6 = uVar2;
    }
    if ((DAT_100b4bfc & 1) == 0) {
      DAT_100b4bfc = DAT_100b4bfc | 1;
      DAT_100b4bb0 = 0xc0000000c0000000;
      DAT_100b4bb8 = 0x4000000040000000;
    }
    fVar7 = (float)DAT_100b4bb0;
    uVar4 = (ulonglong)DAT_100b4bb0 >> 0x20;
    *(ulonglong *)(param_4 + 0xb) =
         CONCAT44((int)(fStack_23c + (float)((ulonglong)DAT_100b4bb8 >> 0x20)),
                  (int)(fStack_244 + (float)DAT_100b4bb8));
    *(ulonglong *)piVar1 = CONCAT44((int)(local_240 + (float)uVar4),(int)(local_248 + fVar7));
    local_230 = *(int *)((int)param_2 + 4);
    iStack_22c = *(int *)(param_2 + 1);
    local_228 = *(int *)((int)param_2 + 0xc) + local_230;
    iStack_224 = *(int *)(param_2 + 2) + iStack_22c;
    (*(code *)PTR_FUN_100a9088)(piVar1,piVar1,&local_230);
    uVar2 = param_4[1];
    uVar3 = param_4[3];
    for (; param_3 != 0; param_3 = param_3 + -1) {
      *(undefined4 *)(uVar3 + 0x10) = *(undefined4 *)(uVar2 + 0x10);
      *(undefined4 *)(uVar3 + 0x14) = *(undefined4 *)(uVar2 + 0x14);
      *(undefined4 *)(uVar3 + 0x18) = *(undefined4 *)(uVar2 + 0x18);
      *(undefined4 *)(uVar3 + 0x1c) = *(undefined4 *)(uVar2 + 0x1c);
      uVar2 = param_4[2] + uVar2;
      uVar3 = param_4[4] + uVar3;
    }
    uVar6 = 0;
    FUN_1009e4a0(auStack_258);
  }
  FUN_1009e1e0(auStack_254);
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return uVar6;
}

