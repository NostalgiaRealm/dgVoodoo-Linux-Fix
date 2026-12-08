/*
 * FUN_101083c0 at 101083c0
 * undefined FUN_101083c0(void)
 * Address ranges: 101083c0-1010848f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_101083c0(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  code *extraout_w11;
  undefined4 *puVar4;
  
  iVar1 = FUN_10132630(0x15654);
  puVar2 = (undefined4 *)(iVar1 + 0x43U & 0xffffffc0);
  puVar2[-1] = iVar1;
  FUN_1010f938(puVar2,param_1,&PTR_s_DGD3D11ROOT_1016e160);
  *puVar2 = &PTR_FUN_10161008;
  puVar4 = puVar2 + 0x144;
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_101080f0(puVar4);
    puVar4 = puVar4 + 0x544;
  } while (iVar1 != 0);
  uVar3 = FUN_1010d330(puVar2);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(puVar2,0);
    FUN_101328b0(puVar2[-1]);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

