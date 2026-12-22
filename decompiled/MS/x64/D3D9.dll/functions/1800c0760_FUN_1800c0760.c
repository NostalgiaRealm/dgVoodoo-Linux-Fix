/*
 * FUN_1800c0760 at 1800c0760
 * undefined __fastcall FUN_1800c0760(undefined8 * param_1)
 * Address ranges: 1800c0760-1800c07d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c0760(undefined8 *param_1)

{
  BOOL BVar1;
  longlong *plVar2;
  
  BVar1 = TryEnterCriticalSection(DAT_1801101a8);
  if (BVar1 == 0) {
    FUN_1800045fc(0);
  }
  plVar2 = param_1 + 1;
  FUN_180007b24(param_1[0x31],-(ulonglong)(param_1 != (undefined8 *)0x0) & (ulonglong)plVar2);
  FUN_18001692c(plVar2);
  FUN_1800c06dc((longlong)param_1);
  if (param_1 != (undefined8 *)0x0) {
    FUN_1800c04c8(param_1);
    FUN_1800f9cf0(param_1);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800c07d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection(DAT_1801101a8);
  return;
}

