/*
 * FUN_1800030e0 at 1800030e0
 * undefined FUN_1800030e0(void)
 * Address ranges: 1800030e0-1800031ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800030e0(longlong param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  lVar2 = (ulonglong)param_2 * 0x260;
  if (((&DAT_18024cb46)[lVar2] == '\0') &&
     (uVar3 = FUN_180024fb0((int)param_1,param_2,(&DAT_18024c950)[(ulonglong)param_2 * 0x98]),
     (uVar3 & 1) != 0)) {
    uVar1 = *(uint *)((longlong)&DAT_18024cad0 + lVar2 + 4);
    uVar3 = 0x20;
    if (uVar1 != 8) {
      uVar3 = uVar1;
    }
    if (uVar3 == 8) {
      uVar6 = 0x29;
    }
    else {
      uVar6 = 0;
      pcVar5 = (char *)(&DAT_180241e88)[(ulonglong)*(uint *)(param_1 + 0x10) * 0x36];
      if (*pcVar5 != -1) {
        uVar4 = 0;
        do {
          if ((byte)(&DAT_180222a68)[(byte)pcVar5[uVar4]] == uVar3) {
            uVar6 = *(undefined4 *)(&DAT_180222aa0 + (ulonglong)(byte)pcVar5[uVar4] * 4);
            break;
          }
          uVar4 = (ulonglong)((int)uVar4 + 1);
        } while (pcVar5[uVar4] != -1);
      }
    }
    *(undefined4 *)(&DAT_18024c420 + (ulonglong)param_2 * 0x28) = uVar6;
  }
  *param_3 = *(undefined4 *)(&DAT_18024cac0 + (ulonglong)param_2 * 0x4c);
  param_3[1] = *(undefined4 *)((longlong)&DAT_18024cac0 + lVar2 + 4);
  param_3[2] = *(undefined4 *)(&DAT_18024cad0 + (ulonglong)param_2 * 0x4c);
  param_3[3] = *(undefined4 *)(&DAT_18024c420 + (ulonglong)param_2 * 0x28);
  return;
}

