/*
 * FUN_1800b8288 at 1800b8288
 * undefined FUN_1800b8288(void)
 * Address ranges: 1800b8288-1800b83d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b8288(longlong param_1,int *param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_a0;
  undefined1 auStack_98 [8];
  int local_90;
  int iStack_8c;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
  if (iVar3 == 0) {
    FUN_180003740();
  }
  iVar3 = -0x7789f794;
  if ((*(uint *)(param_1 + -0x59c0) >> 9 & 1) == 0) {
    lVar4 = *(longlong *)(param_2 + 8);
    local_88[0] = *(undefined4 *)(param_1 + -0x5990);
    if (lVar4 == 0) {
      lVar4 = *(longlong *)(param_1 + -0x59c8);
    }
    (*__imp_USER32_dll_GetClientRect)(lVar4,auStack_98);
    local_a0 = 0;
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar5 = *(undefined8 *)(param_2 + 4);
    if (*param_2 != 0) {
      local_90 = *param_2;
    }
    if (param_2[1] != 0) {
      iStack_8c = param_2[1];
    }
    uVar10 = *(undefined8 *)(param_2 + 10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)(param_2 + 0xe);
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    local_e0 = CONCAT44(iStack_8c,local_90);
    uStack_d8._0_4_ = (undefined4)*(undefined8 *)(param_2 + 2);
    uStack_d8._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20);
    uVar1 = 0x15;
    if (param_2[2] != 0) {
      uVar1 = (undefined4)uStack_d8;
    }
    uVar2 = 3;
    if ((uint)param_2[3] < 4) {
      uVar2 = uStack_d8._4_4_;
    }
    uStack_d8 = CONCAT44(uVar2,uVar1);
    uStack_78 = uStack_d8;
    local_80 = local_e0;
    local_40 = 0;
    uStack_70 = uVar5;
    uStack_68 = uVar7;
    local_60 = uVar9;
    uStack_58 = uVar10;
    uStack_50 = uVar6;
    uStack_48 = uVar8;
    iVar3 = FUN_180004110(param_1 + -0x6838,1,local_88,&local_a0,param_3,0);
    if (-1 < iVar3) {
      *(undefined8 *)(param_2 + 2) = uStack_d8;
      *(undefined8 *)param_2 = local_e0;
      *(undefined8 *)(param_2 + 6) = uVar7;
      *(undefined8 *)(param_2 + 4) = uVar5;
      *(undefined8 *)(param_2 + 10) = uVar10;
      *(undefined8 *)(param_2 + 8) = uVar9;
      *(undefined8 *)(param_2 + 0xe) = uVar8;
      *(undefined8 *)(param_2 + 0xc) = uVar6;
    }
  }
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  return iVar3;
}

