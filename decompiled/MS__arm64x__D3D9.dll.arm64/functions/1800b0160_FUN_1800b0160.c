/*
 * FUN_1800b0160 at 1800b0160
 * undefined FUN_1800b0160(void)
 * Address ranges: 1800b0160-1800b039b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b0160(longlong param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar4 = (ulonglong)param_2;
  uVar6 = 0x8876086c;
  if (((0xef < param_2 - 0x10 && param_2 < 0x104) ||
      ((param_2 == 0x104 && param_3 != 0) && param_3 < 0xe)) &&
     (lVar5 = (longlong)(int)param_3, (&DAT_180245350)[lVar5 * 8] != '\0')) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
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
    if (*(char *)(param_1 + -0x642c) == '\0') {
      lVar3 = param_1 + lVar5 * 4;
      if (0xff < param_2) {
        if ((*(int *)(lVar3 + (ulonglong)(param_2 - 0x100) * 0x38 + 0x618) != param_4) &&
           ((param_4 != 3 || (2 < param_3 - 5)))) {
          FUN_1800aa938(param_1 + -0x6838,uVar4,param_3,param_4);
          *(int *)(param_1 + (ulonglong)(param_2 - 0x100) * 0x38 + lVar5 * 4 + 0x618) = param_4;
        }
      }
      else if (*(int *)(lVar3 + uVar4 * 0x38 + 0x298) != param_4) {
        FUN_1800aa938(param_1 + -0x6838,uVar4,param_3,param_4);
        *(int *)(param_1 + uVar4 * 0x38 + lVar5 * 4 + 0x298) = param_4;
      }
    }
    else {
      lVar3 = *(longlong *)
               (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
      if (0xff < param_2) {
        *(int *)(lVar3 + (lVar5 + ((ulonglong)(param_2 - 0x100) + 0x166) * 0xe) * 4) = param_4;
        param_3 = (param_3 + param_2 * 0xe) - 0xe00;
        lVar5 = 0x15a4;
      }
      else {
        *(int *)(lVar3 + (lVar5 + (uVar4 + 0x156) * 0xe) * 4) = param_4;
        param_3 = param_3 + param_2 * 0xe;
        lVar5 = 0x15a0;
      }
      uVar4 = (ulonglong)(param_3 >> 3) & 7;
      lVar3 = lVar3 + (lVar5 + (ulonglong)(param_3 >> 6)) * 8;
      *(byte *)(lVar3 + uVar4) = *(byte *)(lVar3 + uVar4) | (byte)(1 << ((ulonglong)param_3 & 7));
    }
    uVar6 = 0;
    if (bVar1) {
      (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
    }
    else {
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
    }
  }
  return uVar6;
}

