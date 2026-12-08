/*
 * FUN_1006ca50 at 1006ca50
 * undefined FUN_1006ca50(void)
 * Address ranges: 1006ca50-1006cb1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1006ca50(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  code *extraout_w11;
  undefined4 *puVar4;
  
  iVar1 = FUN_10081d30(0x15654);
  puVar2 = (undefined4 *)(iVar1 + 0x43U & 0xffffffc0);
  puVar2[-1] = iVar1;
  FUN_10070e10(puVar2,param_1,&PTR_s_DGD3D11ROOT_100a2010);
  *puVar2 = &PTR_FUN_1009cef0;
  puVar4 = puVar2 + 0x144;
  iVar1 = 0x10;
  do {
    iVar1 = iVar1 + -1;
    FUN_1006c780(puVar4);
    puVar4 = puVar4 + 0x544;
  } while (iVar1 != 0);
  uVar3 = FUN_10070130(puVar2);
  if ((uVar3 & 1) == 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(puVar2,0);
    FUN_10081e50(puVar2[-1]);
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}

