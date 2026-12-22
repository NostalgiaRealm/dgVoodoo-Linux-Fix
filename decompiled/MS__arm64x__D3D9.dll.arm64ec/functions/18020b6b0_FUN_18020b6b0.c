/*
 * FUN_18020b6b0 at 18020b6b0
 * undefined FUN_18020b6b0(void)
 * Address ranges: 18020b6b0-18020b70f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18020b6b0(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = *param_1;
  uVar3 = 0;
  while ((lVar2 != 0 && (iVar1 = FUN_18021c750(param_2,param_1[uVar3]), iVar1 != 0))) {
    uVar3 = (ulonglong)((int)uVar3 + 1);
    lVar2 = param_1[uVar3];
  }
  if (param_1[uVar3] == 0) {
    param_1[uVar3] = param_2;
  }
  return uVar3;
}

