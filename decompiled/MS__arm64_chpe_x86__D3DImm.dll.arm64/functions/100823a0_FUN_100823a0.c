/*
 * FUN_100823a0 at 100823a0
 * undefined FUN_100823a0(void)
 * Address ranges: 100823a0-10082513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 *
FUN_100823a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  code *extraout_w11;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    iVar2 = *(int *)(param_1 + 4) + 0x520;
  }
  puVar3 = (undefined4 *)FUN_100894d0(0x30);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = &PTR_FUN_100a50a8;
    *(undefined8 *)(puVar3 + 1) = 0;
    *(undefined8 *)(puVar3 + 3) = 0;
    *(undefined8 *)(puVar3 + 5) = 0;
    *(undefined8 *)(puVar3 + 7) = 4;
    puVar3[9] = param_4;
    *(undefined8 *)(puVar3 + 10) = 0;
    iVar4 = (*(code *)PTR_FUN_100a9004)(0,0,0,0);
    piVar1 = puVar3 + 0xb;
    *piVar1 = iVar4;
    if (iVar4 != 0) {
      puVar3[1] = iVar2;
      puVar3[2] = param_2;
      puVar3[7] = param_3;
      puVar3[8] = param_5;
      uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar5 = (*extraout_w11)(uVar5,param_3);
      puVar3[10] = uVar5;
      uVar6 = FUN_1007b300(puVar3);
      if ((uVar6 & 1) != 0) {
        return puVar3;
      }
      (*(code *)__hybrid_CompilerIAT)(*piVar1);
      *piVar1 = 0;
    }
    FUN_100215f0(puVar3);
  }
  return (undefined4 *)0x0;
}

