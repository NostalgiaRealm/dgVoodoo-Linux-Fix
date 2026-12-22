/*
 * FUN_1002bc48 at 1002bc48
 * undefined FUN_1002bc48(void)
 * Address ranges: 1002bc48-1002bcdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bc48(undefined4 *param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 *extraout_w15;
  
  uVar2 = ZEXT48(param_1);
  uVar4 = 0;
  if (*(int *)*param_1 != 0) {
    uVar3 = 0x3f50;
    do {
      iVar1 = FUN_1002a0b8(param_1[1] + (int)uVar3,*(undefined4 *)param_1[2],param_2);
      uVar4 = uVar4 + 1;
      param_2 = param_2 + iVar1 * 4;
      *(int *)*extraout_w15 = *(int *)param_1[3] + *(int *)*extraout_w15;
    } while (uVar4 < *(uint *)*(undefined4 *)uVar2);
  }
  return;
}

