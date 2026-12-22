/*
 * FUN_180109040 at 180109040
 * undefined FUN_180109040(void)
 * Address ranges: 180109040-1801090cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180109040(undefined8 param_1,longlong param_2,longlong param_3,uint param_4)

{
  int iVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = 0;
  iVar5 = 0;
  iVar4 = 0;
  uVar2 = 0;
  if (param_4 == 0) {
    iVar3 = 0;
  }
  else {
    do {
      iVar1 = (int)uVar2;
      if (*(char *)(param_2 + uVar2) != '\0') {
        if (iVar5 != iVar4) {
          if (iVar4 == iVar1) {
            iVar4 = iVar4 + 1;
            goto LAB_180109090;
          }
          *(short *)(param_3 + (ulonglong)(uint)(iVar3 * 2) * 2) = (short)iVar5;
          *(short *)(param_3 + (ulonglong)(iVar3 * 2 + 1) * 2) = (short)iVar4;
          iVar3 = iVar3 + 1;
        }
        iVar4 = iVar1 + 1;
        iVar5 = iVar1;
      }
LAB_180109090:
      uVar2 = (ulonglong)(iVar1 + 1U);
    } while (iVar1 + 1U < param_4);
    if (iVar5 != iVar4) {
      *(short *)(param_3 + (ulonglong)(uint)(iVar3 * 2) * 2) = (short)iVar5;
      *(short *)(param_3 + (ulonglong)(iVar3 * 2 + 1) * 2) = (short)iVar4;
      iVar3 = iVar3 + 1;
    }
  }
  *(undefined2 *)(param_3 + (ulonglong)(uint)(iVar3 << 1) * 2) = 0xffff;
  return;
}

