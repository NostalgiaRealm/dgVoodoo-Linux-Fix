/*
 * FUN_180031550 at 180031550
 * undefined __fastcall FUN_180031550(longlong param_1, undefined8 param_2, uint param_3, undefined8 param_4)
 * Address ranges: 180031550-1800315ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180031550(longlong param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar2 = 0;
  uVar1 = 0;
  uVar3 = param_4;
  FUN_180034fe4(param_1 + 0x3ae0,0,0,param_4);
  FUN_18001d3f0(param_1,uVar1,uVar2,uVar3);
  FUN_1800314c8(param_1,param_2,param_3,(int)param_4);
                    /* WARNING: Could not recover jumptable at 0x0001800315a5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return;
}

