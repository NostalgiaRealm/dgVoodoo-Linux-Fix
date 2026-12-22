/*
 * FUN_10070290 at 10070290
 * undefined FUN_10070290(void)
 * Address ranges: 10070290-10070493
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10070290(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  code *pcVar4;
  int iVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar7;
  int local_50;
  uint local_4c;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = *(int *)(param_1 + 4);
  piVar1 = (int *)(iVar2 + 0x84);
  if (*piVar1 == 0) {
    return -0x7789fcfa;
  }
  iVar6 = *(int *)(iVar2 + 0x88);
  uVar7 = 0;
  iVar5 = 0;
  if (iVar6 == 0) goto LAB_100703a8;
  if (*(int *)(iVar6 + 200) == 0) {
    uVar7 = (int)(*(float *)(iVar6 + 0x8c) * 255.0) |
            ((int)(*(float *)(iVar6 + 0x88) * 255.0) |
            ((int)(*(float *)(iVar6 + 0x84) * 255.0) | (int)(*(float *)(iVar6 + 0x90) * 255.0) << 8)
            << 8) << 8;
    goto LAB_100703a8;
  }
  iVar5 = FUN_10057760(*piVar1,*(int *)(iVar6 + 200));
  if (iVar5 == 0) {
LAB_10070348:
    bVar3 = true;
  }
  else {
    (*pcVar4)();
    iVar6 = (*extraout_w11)(iVar5);
    if ((*(uint *)(iVar6 + 0x68) >> 0xc & 1) != 0) goto LAB_10070348;
    bVar3 = false;
  }
  if (!bVar3) {
    iVar5 = 0;
  }
LAB_100703a8:
  local_4c = param_4 & 0xfffffffb;
  local_50 = 0;
  if (iVar5 == 0) {
    iVar6 = 0;
  }
  else {
    (*pcVar4)();
    (*extraout_w11_00)(iVar5,&DAT_100a45f0,&local_50,0);
    iVar6 = 0;
    if (local_50 != 0) {
      iVar6 = iVar5;
    }
  }
  iVar5 = FUN_1005ef00(0x3f800000,*piVar1,param_2,param_3,local_4c,uVar7,0,local_50,iVar6,
                       iVar2 + 0xa4);
  if (iVar5 == -0x7789f7ea) {
    iVar5 = FUN_1005ef00(0x3f800000,*piVar1,param_2,param_3,param_4 & 0xfffffff9,uVar7,0,local_50,
                         iVar6,iVar2 + 0xa4);
  }
  return iVar5;
}

