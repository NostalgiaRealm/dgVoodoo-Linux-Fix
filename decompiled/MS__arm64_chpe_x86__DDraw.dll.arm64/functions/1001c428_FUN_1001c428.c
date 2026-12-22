/*
 * FUN_1001c428 at 1001c428
 * undefined FUN_1001c428(void)
 * Address ranges: 1001c428-1001c5cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1001c428(undefined8 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000008;
  undefined1 auStack_80 [64];
  
  *param_2 = param_4 + 0x48;
  param_2[1] = param_3 + 0x48;
  iVar3 = *(int *)(param_4 + 0x58);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_4 + 0x54);
  }
  param_2[2] = iVar3;
  iVar3 = *(int *)(param_3 + 0x58);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_3 + 0x54);
  }
  param_2[3] = iVar3;
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(uVar2,auStack_80);
  param_2[6] = *(int *)(iVar3 + 0x20);
  uVar2 = (*pcVar1)();
  iVar3 = (*extraout_w11_00)(uVar2,auStack_80);
  param_2[5] = *(int *)(iVar3 + 0x20);
  param_2[4] = 3;
  uVar5 = FUN_1000ce90(iVar3,param_3,param_4);
  *(char *)(param_2 + 0x12) = (char)uVar5;
  *(bool *)((int)param_2 + 0x4b) = *(int *)(param_4 + 0x34) - 3U < 3;
  puVar4 = (undefined8 *)
           FUN_10036258(uVar5,auStack_80,param_3,param_4,in_stack_00000000,in_stack_00000008,
                        param_2[4]);
  uVar7 = *puVar4;
  uVar6 = puVar4[3];
  uVar5 = puVar4[2];
  *(undefined8 *)(param_2 + 0xb) = puVar4[1];
  *(undefined8 *)(param_2 + 9) = uVar7;
  *(undefined8 *)(param_2 + 0xf) = uVar6;
  *(undefined8 *)(param_2 + 0xd) = uVar5;
  param_2[0x11] = *(int *)(puVar4 + 4);
  FUN_1001c278(puVar4,param_2,param_5);
  return param_2;
}

