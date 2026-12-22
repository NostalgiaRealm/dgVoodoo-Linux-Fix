/*
 * FUN_180097094 at 180097094
 * undefined __fastcall FUN_180097094(longlong param_1, longlong * param_2, longlong param_3, ulonglong param_4, ulonglong param_5, undefined4 param_6, undefined4 param_7, uint param_8, undefined4 param_9, undefined4 param_10, uint param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, uint param_15, int param_16, int * param_17, uint param_18, int param_19, char param_20, char param_21)
 * Address ranges: 180097094-1800974d0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180097094(longlong param_1,longlong *param_2,longlong param_3,ulonglong param_4,
                  ulonglong param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                  undefined4 param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,uint param_15,int param_16,int *param_17,
                  uint param_18,int param_19,char param_20,char param_21)

{
  char *pcVar1;
  int *piVar2;
  char cVar3;
  longlong lVar4;
  bool bVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint local_c8;
  int local_c4;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  undefined4 local_b4;
  ulonglong local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong local_80;
  undefined4 local_78;
  ulonglong local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0xb88) = param_1;
  local_a0 = (ulonglong)param_8;
  piVar2 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548) + 0x684);
  *piVar2 = *piVar2 + 1;
  local_88 = 0;
  local_70 = (ulonglong)param_11;
  local_58 = 0;
  local_bc = (param_17[2] - *param_17) + param_15;
  local_b8 = (param_17[3] - param_17[1]) + param_16;
  local_a8 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_80 = param_5;
  local_78 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_c8 = param_15;
  local_c4 = param_16;
  local_c0 = 0;
  local_b4 = 1;
  bVar5 = false;
  if ((param_18 < 2) || (param_19 != 1)) {
    param_15 = 0x800;
    uVar6 = 0x400;
  }
  else {
    bVar5 = true;
    param_15 = 0x2000;
    uVar6 = 0x1000;
  }
  cVar3 = *(char *)(param_3 + 0x4d);
  pcVar1 = (char *)((longlong)param_2 + 0x4d);
  local_b0 = param_4;
  if ((cVar3 == '\0') || (*pcVar1 == '\0')) {
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,
                  (ulonglong)(-(uint)(cVar3 != '\0') & param_11),(uint)(cVar3 == '\0'),uVar6);
    FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,
                  (ulonglong)(-(uint)(*pcVar1 != '\0') & param_8),(uint)(*pcVar1 == '\0'),param_15);
    if (*pcVar1 == '\0') {
      local_a8 = 1;
      local_a0 = (ulonglong)
                 *(uint *)((ulonglong)param_8 * 0x20 + *(longlong *)((longlong)param_2 + 0x24));
      local_98 = CONCAT44(param_6,param_12);
      uStack_90 = CONCAT44(1,param_7);
      local_88 = CONCAT44(local_88._4_4_,
                          *(undefined4 *)
                           ((ulonglong)param_8 * 0x20 + 8 + *(longlong *)((longlong)param_2 + 0x24))
                         );
    }
    if (*(char *)(param_3 + 0x4d) == '\0') {
      local_78 = 1;
      local_70 = (ulonglong)*(uint *)((ulonglong)param_11 * 0x20 + *(longlong *)(param_3 + 0x24));
      local_68 = CONCAT44(param_9,param_13);
      uStack_60 = CONCAT44(1,param_10);
      local_58 = CONCAT44(local_58._4_4_,
                          *(undefined4 *)
                           ((ulonglong)param_11 * 0x20 + 8 + *(longlong *)(param_3 + 0x24)));
    }
    if (param_21 == '\0') {
      iVar8 = *param_17;
      iVar9 = param_17[1];
    }
    else {
      iVar8 = 0;
      iVar9 = 0;
    }
    puVar7 = &local_c8;
    if (param_21 != '\0') {
      puVar7 = (uint *)0x0;
    }
    FUN_1800e2264(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),&local_80,iVar8,iVar9,0,
                  &local_b0,puVar7);
    if (*pcVar1 == '\0') {
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,0,1,0);
    }
    if (*(char *)(param_3 + 0x4d) == '\0') {
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,0,1,0);
    }
  }
  else {
    if ((param_20 == '\0') || (bVar5)) {
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,
                    (ulonglong)param_11,0,uVar6);
      FUN_1800e1100(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,
                    (ulonglong)param_8,0,param_15);
      if (param_20 == '\0') {
        FUN_1800e2264(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),&local_80,*param_17,
                      param_17[1],0,&local_b0,&local_c8);
        goto LAB_18009748d;
      }
    }
    else {
      FUN_1800e1194(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_5,param_2,uVar6,
                    (longlong *)0x0);
      FUN_1800e1194(*(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548),param_4,param_2,
                    param_15,(longlong *)0x0);
    }
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
    if (bVar5) {
      FUN_1800e2148(lVar4,param_5,param_11,param_4,param_8,param_14);
    }
    else {
      FUN_1800e21ac(lVar4,param_5,param_4);
    }
  }
LAB_18009748d:
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x1cf68) + 0x1548);
  piVar2 = (int *)(lVar4 + 0x684);
  *piVar2 = *piVar2 + -1;
  if ((*piVar2 == 0) && (*(int *)(lVar4 + 0x680) <= *(int *)(lVar4 + 0x678))) {
    FUN_1800e0ec4(lVar4 + 8,'\0');
  }
  return;
}

