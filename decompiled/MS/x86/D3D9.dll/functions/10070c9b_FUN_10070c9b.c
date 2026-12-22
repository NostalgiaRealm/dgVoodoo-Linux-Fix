/*
 * FUN_10070c9b at 10070c9b
 * undefined __stdcall FUN_10070c9b(int param_1, undefined4 param_2, int * param_3)
 * Address ranges: 10070c9b-10070d9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070c9b(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 extraout_ECX;
  uint extraout_EDX;
  uint uVar4;
  uint extraout_EDX_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 local_40;
  undefined1 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  byte local_20;
  undefined3 uStack_1f;
  uint local_18;
  byte local_11;
  
  FUN_100d150c((int *)(param_1 + 0xec),0,0x1ec);
  FUN_10070c23(param_1);
  local_3c = 0;
  puVar5 = (undefined4 *)(param_1 + 300);
  for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  local_40 = 0xffffffff;
  local_30 = 0xffffffff;
  local_2c = 0xffffffff;
  local_28 = 0xffffffff;
  local_24 = 0xffffffff;
  puVar5 = &local_40;
  puVar6 = (undefined4 *)(param_1 + 0x450);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  uVar7 = 0;
  local_11 = 1;
  uVar4 = extraout_EDX;
  do {
    cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x10 + uVar7);
    uVar4 = CONCAT31((int3)(uVar4 >> 8),cVar1);
    if ((cVar1 != '\0') && (*(char *)(*(int *)(param_1 + 0x10) + uVar7) != -1)) {
      bVar2 = FUN_10070acc(param_1,param_3,uVar7,uVar4,0);
      local_11 = bVar2 & local_11;
      uVar4 = extraout_EDX_00;
    }
    uVar7 = uVar7 + 1;
    _local_20 = CONCAT31(uStack_1f,local_11);
  } while (uVar7 < 0x10);
  local_18 = local_18 & 0xffffff00;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(uint *)(param_1 + 0x220) = local_18;
  FUN_10070b3d(param_1,param_3,-1);
  cVar1 = *(char *)(*(int *)(param_1 + 0x10) + 0x4aa0);
  if (cVar1 == '\x02') {
    FUN_10069e04(param_1);
  }
  else if (cVar1 == '\x03') {
    FUN_1006a0ec(param_1,extraout_ECX,param_3,(char)_local_20);
  }
  FUN_10070a9f(param_1);
  return;
}

