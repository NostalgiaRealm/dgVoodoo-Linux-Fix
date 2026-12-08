/*
 * FUN_180010050 at 180010050
 * undefined __fastcall FUN_180010050(longlong param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4)
 * Address ranges: 180010050-1800100b9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180010050(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18000fd90(param_1,param_2,param_3,param_4);
  FUN_18000f450(param_1,'\x01');
  *(undefined4 *)(param_1 + 0x2c44) = *(undefined4 *)(param_1 + 0x2c14);
  *(undefined4 *)(param_1 + 0x2c40) = *(undefined4 *)(param_1 + 0x2c10);
  *(undefined4 *)(param_1 + 0x2c48) = *(undefined4 *)(param_1 + 0x2c18);
  *(undefined4 *)(param_1 + 0x2c68) = *(undefined4 *)(param_1 + 0x2c38);
  FUN_18000f3d8(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001800100b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

