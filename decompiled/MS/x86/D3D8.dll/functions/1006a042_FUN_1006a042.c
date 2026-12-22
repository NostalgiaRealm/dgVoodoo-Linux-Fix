/*
 * FUN_1006a042 at 1006a042
 * undefined __thiscall FUN_1006a042(void * this, int param_1, int param_2, uint param_3, uint param_4, undefined4 param_5, undefined4 param_6, uint param_7, undefined4 param_8, undefined4 param_9, uint param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, uint param_14, int param_15, int * param_16, uint param_17, int param_18, char param_19, char param_20)
 * Address ranges: 1006a042-1006a380
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1006a042(void *this,int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,undefined4 param_8,undefined4 param_9,uint param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,uint param_14,int param_15,
            int *param_16,uint param_17,int param_18,char param_19,char param_20)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint3 uVar8;
  undefined4 extraout_ECX;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint local_6c [3];
  undefined4 local_60;
  undefined4 local_5c [6];
  uint local_44 [3];
  undefined4 local_38;
  undefined4 local_34 [6];
  uint local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  *(void **)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x948) = this;
  piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 0x634);
  *piVar1 = *piVar1 + 1;
  local_44[0] = param_3;
  local_44[2] = param_7;
  local_44[1] = 0;
  local_38 = 0;
  puVar10 = local_34;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_6c[2] = param_10;
  local_6c[1] = 0;
  local_60 = 0;
  local_6c[0] = param_4;
  puVar10 = local_5c;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
  local_14 = 0;
  local_1c = param_14;
  local_10 = (param_16[2] - *param_16) + param_14;
  local_18 = param_15;
  local_c = (param_16[3] - param_16[1]) + param_15;
  local_8 = 1;
  uVar8 = (uint3)(param_14 >> 8);
  if ((param_17 < 2) || (param_18 != 1)) {
    iVar7 = (uint)uVar8 << 8;
    param_14 = 0x800;
    bVar3 = false;
    uVar4 = 0x400;
  }
  else {
    iVar7 = CONCAT31(uVar8,1);
    bVar3 = true;
    param_14 = 0x2000;
    uVar4 = 0x1000;
  }
  pcVar11 = (char *)(param_1 + 0x39);
  cVar2 = *(char *)(param_2 + 0x39);
  if ((cVar2 == '\0') || (*pcVar11 == '\0')) {
    uVar5 = 0;
    if (cVar2 != '\0') {
      uVar5 = param_10;
    }
    FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_4,uVar5,
                 (uint)(cVar2 == '\0'),uVar4);
    uVar4 = 0;
    if (*pcVar11 != '\0') {
      uVar4 = param_7;
    }
    FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_3,uVar4,
                 (uint)(*pcVar11 == '\0'),param_14);
    if (*pcVar11 == '\0') {
      local_44[1] = 1;
      local_44[2] = *(uint *)(*(int *)(param_1 + 0x14) + param_7 * 0x20);
      local_34[0] = param_11;
      local_34[1] = param_5;
      local_38 = 0;
      local_34[2] = param_6;
      local_34[3] = 1;
      local_34[4] = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8 + param_7 * 0x20);
    }
    if (*(char *)(param_2 + 0x39) == '\0') {
      local_6c[1] = 1;
      local_6c[2] = *(uint *)(*(int *)(param_2 + 0x14) + param_10 * 0x20);
      local_5c[0] = param_12;
      local_5c[1] = param_8;
      local_60 = 0;
      local_5c[2] = param_9;
      local_5c[3] = 1;
      local_5c[4] = *(undefined4 *)(*(int *)(param_2 + 0x14) + 8 + param_10 * 0x20);
    }
    if (param_20 == '\0') {
      iVar7 = *param_16;
      iVar9 = param_16[1];
    }
    else {
      iVar7 = 0;
      iVar9 = 0;
    }
    puVar6 = &local_1c;
    if (param_20 != '\0') {
      puVar6 = (uint *)0x0;
    }
    FUN_1009a765(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),local_6c,iVar7,iVar9,0,local_44,
                 puVar6);
    if (*pcVar11 == '\0') {
      FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_3,0,1,0);
    }
    if (*(char *)(param_2 + 0x39) == '\0') {
      FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_4,0,1,0);
    }
  }
  else {
    if ((param_19 == '\0') || ((char)iVar7 != '\0')) {
      FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_4,param_10,0,uVar4);
      FUN_1009970b(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_3,param_7,0,param_14);
      if (param_19 == '\0') {
        FUN_1009a765(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344),local_6c,*param_16,param_16[1]
                     ,0,local_44,&local_1c);
        goto LAB_1006a364;
      }
    }
    else {
      FUN_10099783(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_4,iVar7,uVar4,(int *)0x0
                  );
      FUN_10099783(*(void **)(*(int *)((int)this + 0x1cf24) + 0x1344),param_3,extraout_ECX,param_14,
                   (int *)0x0);
    }
    iVar7 = *(int *)(*(int *)((int)this + 0x1cf24) + 0x1344);
    if (bVar3) {
      FUN_1009a6a9(iVar7,param_4,param_10,param_3,param_7,param_13);
    }
    else {
      FUN_1009a6e7(iVar7,param_4,param_3);
    }
  }
LAB_1006a364:
  FUN_1009968c((void *)(*(int *)(*(int *)((int)this + 0x1cf24) + 0x1344) + 4),'\0');
  return;
}

