/*
 * FUN_18001d6b0 at 18001d6b0
 * undefined __fastcall FUN_18001d6b0(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 18001d6b0-18001d719
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001d6b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18001d3f0(param_1,param_2,param_3,param_4);
  FUN_18001ca68(param_1,'\x01');
  *(undefined4 *)(param_1 + 0x2bac) = *(undefined4 *)(param_1 + 0x2b7c);
  *(undefined4 *)(param_1 + 0x2ba8) = *(undefined4 *)(param_1 + 0x2b78);
  *(undefined4 *)(param_1 + 0x2bb0) = *(undefined4 *)(param_1 + 0x2b80);
  *(undefined4 *)(param_1 + 0x2bd0) = *(undefined4 *)(param_1 + 0x2ba0);
  FUN_18001c9f0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018001d713. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

