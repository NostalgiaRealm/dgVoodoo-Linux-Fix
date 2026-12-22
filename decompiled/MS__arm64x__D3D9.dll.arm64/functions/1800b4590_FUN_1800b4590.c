/*
 * FUN_1800b4590 at 1800b4590
 * undefined FUN_1800b4590(void)
 * Address ranges: 1800b4590-1800b47c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800b4590(undefined4 param_1,longlong param_2,undefined4 param_3,undefined8 param_4,
                 uint param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (((*(uint *)(param_2 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar2 == 0) {
      FUN_180003740();
    }
  }
  if (*(char *)(param_2 + -0x6568) == '\0') {
    iVar2 = 0;
    goto LAB_1800b4784;
  }
  if ((((param_5 & 1) == 0) || ((param_5 & 6) == 0)) || (*(longlong *)(param_2 + -0x67e8) == 0)) {
LAB_1800b4744:
    lVar5 = param_2 + -0x6838;
    iVar2 = 0;
    uVar3 = FUN_1800b3670(lVar5,param_5 & 1,(param_5 & 6) != 0);
    uVar4 = FUN_1800aaa48(lVar5,uVar3);
    if (((uVar4 & 1) == 0) || (uVar4 = FUN_1800b3ab0(lVar5), (uVar4 & 1) == 0)) goto LAB_1800b4784;
  }
  else {
    lVar6 = *(longlong *)(*(longlong *)(param_2 + -0x67e8) + 8);
    lVar5 = *(longlong *)(*(longlong *)(param_2 + -0x6808) + 8);
    if (((*(int *)(lVar6 + 0x8c) == *(int *)(lVar5 + 0x8c)) &&
        (*(int *)(lVar6 + 0x90) == *(int *)(lVar5 + 0x90))) &&
       (*(int *)(lVar6 + 0x9c) == *(int *)(lVar5 + 0x9c))) goto LAB_1800b4744;
    lVar5 = param_2 + -0x6838;
    uVar4 = FUN_1800aaa48(lVar5,2);
    iVar2 = 0;
    if ((uVar4 & 1) != 0) {
      uVar4 = FUN_1800b3ab0(lVar5);
      if ((uVar4 & 1) != 0) {
        iVar2 = FUN_180009098(param_1,lVar5,param_3,param_4,param_5 & 0xfffffffe,param_6,param_7,
                              param_2 + 0x730);
      }
      if (iVar2 < 0) goto LAB_1800b4784;
    }
    if (((*(int *)(*(longlong *)(param_2 + -0x6808) + 0x48) == 0x4c4c554e) ||
        (uVar4 = FUN_1800aaa48(lVar5,1), (uVar4 & 1) == 0)) ||
       (uVar4 = FUN_1800b3ab0(lVar5), (uVar4 & 1) == 0)) goto LAB_1800b4784;
    param_5 = 1;
  }
  iVar2 = FUN_180009098(param_1,param_2 + -0x6838,param_3,param_4,param_5,param_6,param_7,
                        param_2 + 0x730);
LAB_1800b4784:
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return iVar2;
}

