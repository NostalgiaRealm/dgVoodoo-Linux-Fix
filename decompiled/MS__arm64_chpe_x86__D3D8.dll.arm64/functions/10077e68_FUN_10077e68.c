/*
 * FUN_10077e68 at 10077e68
 * undefined FUN_10077e68(void)
 * Address ranges: 10077e68-10077eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_10077e68(undefined8 param_1,ulonglong param_2,int param_3,uint param_4,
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
    iVar2 = FUN_1010a3b8(param_3,4,1);
    if (iVar2 != 0) {
      uVar3 = 0;
      do {
        piVar1 = (int *)(param_3 + uVar3 * 4 + 0x2c0);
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

