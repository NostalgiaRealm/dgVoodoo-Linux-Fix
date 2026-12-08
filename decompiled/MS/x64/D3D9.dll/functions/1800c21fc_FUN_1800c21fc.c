/*
 * FUN_1800c21fc at 1800c21fc
 * undefined __fastcall FUN_1800c21fc(undefined8 * param_1)
 * Address ranges: 1800c21fc-1800c2270
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c21fc(undefined8 *param_1)

{
  BOOL BVar1;
  longlong *plVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1801133a8);
  if (BVar1 == 0) {
    FUN_180004670(0);
  }
  plVar2 = param_1 + 1;
  FUN_180007b9c(param_1[0x2f],-(ulonglong)(param_1 != (undefined8 *)0x0) & (ulonglong)plVar2);
  FUN_180016970(plVar2);
  FUN_1800c2178((longlong)param_1);
  FUN_1800c1f5c(param_1);
  FUN_1800fc3d0(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800c226a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_1801133a8);
  return;
}

