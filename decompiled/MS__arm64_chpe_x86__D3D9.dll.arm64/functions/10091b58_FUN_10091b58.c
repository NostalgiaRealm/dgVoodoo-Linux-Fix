/*
 * FUN_10091b58 at 10091b58
 * undefined FUN_10091b58(void)
 * Address ranges: 10091b58-10091bdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10091b58(undefined8 param_1,ulonglong param_2,int param_3,uint param_4,
                      undefined1 param_5)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  param_2 = param_2 & 0xffffffff;
  if ((param_4 & 0xe000000) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_10142218(param_3,4,1);
    if (iVar2 != 0) {
      uVar3 = 0;
      do {
        piVar1 = (int *)(param_3 + uVar3 * 4 + 0x3b0);
        if (*piVar1 == 0) {
          *piVar1 = iVar2;
          break;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 4);
    }
  }
  *(int *)param_2 = iVar2;
  *(undefined1 *)((int *)param_2 + 1) = param_5;
  return param_2 & 0xffffffff;
}

