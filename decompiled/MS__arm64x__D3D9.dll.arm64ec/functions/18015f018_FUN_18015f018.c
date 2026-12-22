/*
 * FUN_18015f018 at 18015f018
 * undefined FUN_18015f018(void)
 * Address ranges: 18015f018-18015f08f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015f018(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong local_30 [2];
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  local_30[0] = lVar2;
  thunk_FUN_18021cdd8(lVar1 + 0xf888);
  uVar3 = FUN_180160cb8(lVar1 + 0xf808,lVar2);
  if (((uVar3 & 1) == 0) &&
     (puVar4 = (undefined8 *)FUN_180161510(lVar1 + 0xf830,local_30), puVar4 != (undefined8 *)0x0)) {
    FUN_180161130(lVar1 + 0xf808,lVar2,*puVar4,1);
  }
  thunk_FUN_18021cdec(lVar1 + 0xf888);
  return;
}

