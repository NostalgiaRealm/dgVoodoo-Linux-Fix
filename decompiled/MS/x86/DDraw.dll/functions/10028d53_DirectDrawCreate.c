/*
 * DirectDrawCreate at 10028d53
 * undefined __stdcall DirectDrawCreate(undefined4 * param_1, undefined4 * param_2, int param_3)
 * Address ranges: 10028d53-10028d81
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void DirectDrawCreate(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  FARPROC UNRECOVERED_JUMPTABLE;
  
                    /* 0x28d53  6  DirectDrawCreate */
  UNRECOVERED_JUMPTABLE = FUN_100239ee("DirectDrawCreate");
  if (UNRECOVERED_JUMPTABLE != (FARPROC)0x0) {
                    /* WARNING: Could not recover jumptable at 0x10028d65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  FUN_10023b10(0x10062380,param_1,param_2,param_3);
  return;
}

