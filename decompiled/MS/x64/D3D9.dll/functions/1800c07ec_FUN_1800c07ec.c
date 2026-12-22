/*
 * FUN_1800c07ec at 1800c07ec
 * undefined __fastcall FUN_1800c07ec(longlong param_1, longlong * param_2, undefined8 * param_3)
 * Address ranges: 1800c07ec-1800c082c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c07ec(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  int local_res8 [8];
  
  local_res8[0] = 0;
  uVar1 = FUN_1800ae1c4((uint *)(param_1 + 0x140),param_2,param_3,local_res8);
  if ((-1 < (int)uVar1) && (local_res8[0] == 1)) {
    LOCK();
    *(int *)(&DAT_00006844 + *(longlong *)(param_1 + 0x188)) =
         *(int *)(&DAT_00006844 + *(longlong *)(param_1 + 0x188)) + 1;
    UNLOCK();
  }
  return;
}

