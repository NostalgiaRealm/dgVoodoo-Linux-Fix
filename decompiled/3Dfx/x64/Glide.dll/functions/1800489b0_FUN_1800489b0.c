/*
 * FUN_1800489b0 at 1800489b0
 * undefined __fastcall FUN_1800489b0(longlong param_1, undefined8 param_2, undefined4 param_3, undefined8 param_4)
 * Address ranges: 1800489b0-1800489f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800489b0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_180046578(param_1);
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800489ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x248))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

