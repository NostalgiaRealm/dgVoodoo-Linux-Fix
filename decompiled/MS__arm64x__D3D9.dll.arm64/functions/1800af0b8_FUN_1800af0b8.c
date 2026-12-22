/*
 * FUN_1800af0b8 at 1800af0b8
 * undefined FUN_1800af0b8(void)
 * Address ranges: 1800af0b8-1800af267
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800af0b8(longlong param_1,ulonglong param_2,undefined4 *param_3)

{
  bool bVar1;
  ulonglong uVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  uVar2 = param_2 & 0xffffffff;
  uVar6 = 0x8876086c;
  if ((uint)param_2 < 6 && param_3 != (undefined4 *)0x0) {
    if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
      if (iVar3 == 0) {
        FUN_180003740();
      }
    }
    if (*(char *)(param_1 + -0x642c) == '\0') {
      *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x6420) = *param_3;
      *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x641c) = param_3[1];
      *(undefined4 *)(param_1 + (uVar2 + 0x42) * 0x10 + -0x6838) = param_3[2];
      *(undefined4 *)(param_1 + uVar2 * 0x10 + -0x6414) = param_3[3];
      (**(code **)(**(longlong **)(param_1 + -0x6810) + 0xb0))
                (*(longlong **)(param_1 + -0x6810),param_2 & 0xffffffff,
                 param_1 + uVar2 * 0x10 + -0x6420);
    }
    else {
      lVar5 = *(longlong *)
               (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8);
      *(undefined4 *)(lVar5 + uVar2 * 0x10 + 0x4a54) = *param_3;
      *(undefined4 *)(lVar5 + uVar2 * 0x10 + 0x4a58) = param_3[1];
      *(undefined4 *)(lVar5 + uVar2 * 0x10 + 0x4a5c) = param_3[2];
      uVar4 = uVar2 >> 3 & 7;
      *(undefined4 *)(lVar5 + (uVar2 + 0x4a6) * 0x10) = param_3[3];
      lVar5 = lVar5 + ((uVar2 >> 6) + 0x159c) * 8;
      *(byte *)(lVar5 + uVar4) = *(byte *)(lVar5 + uVar4) | (byte)(1 << (param_2 & 7));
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

