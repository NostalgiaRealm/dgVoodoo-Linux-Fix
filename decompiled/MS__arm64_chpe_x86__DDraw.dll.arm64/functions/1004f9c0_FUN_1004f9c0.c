/*
 * FUN_1004f9c0 at 1004f9c0
 * undefined FUN_1004f9c0(void)
 * Address ranges: 1004f9c0-1004fae3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f9c0(undefined8 param_1,int param_2,int param_3,undefined8 *param_4,int param_5,
                 undefined8 *param_6,uint param_7)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_2 + 4);
  if (iVar7 < *(int *)(param_2 + 0xc)) {
    do {
      puVar5 = param_4;
      puVar6 = param_6;
      uVar4 = param_7 >> 3;
      if (param_7 < 0x100) {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        if ((param_7 & 4) != 0) {
          *(undefined4 *)puVar6 = *(undefined4 *)puVar5;
        }
        puVar1 = (undefined1 *)((param_7 & 0xfffffffc) + (int)param_4);
        puVar2 = (undefined1 *)((param_7 & 0xfffffffc) + (int)param_6);
        for (uVar4 = param_7 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          uVar3 = *puVar1;
          puVar1 = puVar1 + 1;
          *puVar2 = uVar3;
          puVar2 = puVar2 + 1;
        }
      }
      else {
        FUN_1009f000(param_6,param_4,param_7);
      }
      iVar7 = iVar7 + 1;
      param_4 = (undefined8 *)((int)param_4 + param_5);
      param_6 = (undefined8 *)(*(int *)(param_3 + 0x14) + (int)param_6);
    } while (iVar7 < *(int *)(param_2 + 0xc));
  }
  return;
}

