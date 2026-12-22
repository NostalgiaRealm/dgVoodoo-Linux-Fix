/*
 * FUN_180003c88 at 180003c88
 * undefined FUN_180003c88(void)
 * Address ranges: 180003c88-180003ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180003c88(longlong *param_1,uint param_2,longlong param_3)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 local_30 [2];
  
  thunk_FUN_1800ffb38(param_1[0x1c6]);
  param_1[0x1c6] = 0;
  param_1[0x1c7] = 0;
  uVar6 = 0;
  if (param_2 != 0) {
    do {
      local_30[0] = 0;
      uVar4 = FUN_180008830(param_1 + 0x1c6,local_30);
      if ((uVar4 & 1) == 0) {
        return 0x80004005;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_2);
  }
  uVar5 = FUN_180004110(param_1,param_2,param_3,param_1[0x1c6],0,1);
  if (-1 < (int)uVar5) {
    param_1[0x1d4] = (&DAT_18024c940)[(ulonglong)*(uint *)(param_1 + 0x1d5) * 0x4c];
    lVar3 = DAT_180246e40;
    iVar1 = *(int *)(DAT_180246e40 + 0x370);
    *(int *)(DAT_180246e40 + 0x370) = iVar1 + 1;
    pcVar2 = __imp_KERNEL32_dll_CreateEventW;
    if (iVar1 == 0) {
      *(undefined1 *)(lVar3 + 0x7e8) = 0;
      DAT_180251570 = (*pcVar2)(0,0,0,0);
      if (DAT_180251570 != 0) {
        (*__imp_KERNEL32_dll_InitializeCriticalSection)(lVar3 + 0x388);
        uVar5 = (*__imp_KERNEL32_dll_CreateThread)(0,0,FUN_1800fca80,lVar3,0,lVar3 + 0x374);
        pcVar2 = __imp_KERNEL32_dll_WaitForSingleObject;
        *(undefined8 *)(lVar3 + 0x378) = uVar5;
        (*pcVar2)(DAT_180251570,0xffffffff);
      }
    }
    (**(code **)(*param_1 + 0x18))
              (param_1,*(undefined4 *)(param_3 + 8),*(undefined4 *)(param_3 + 0xc));
    uVar5 = 0;
  }
  return uVar5;
}

