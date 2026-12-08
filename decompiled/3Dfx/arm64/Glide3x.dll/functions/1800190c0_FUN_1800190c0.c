/*
 * FUN_1800190c0 at 1800190c0
 * undefined __cdecl FUN_1800190c0(longlong param_1, undefined8 param_2, longlong * param_3)
 * Address ranges: 1800190c0-180019147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800190c0(longlong param_1,undefined8 param_2,longlong *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong alStack_30 [4];
  
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x140) + 0x3340);
  lVar2 = *(longlong *)(*(longlong *)(lVar4 + 0x1540) + 0x18);
  uVar3 = *(undefined8 *)(*(longlong *)(lVar4 + 0x1548) + 0xb78);
  lVar4 = *(longlong *)(param_1 + 0xc28) + 0x40;
  if (*(int *)(param_1 + 0xc30) + 4U < 0x401) {
    plVar1 = FUN_180048db0(lVar4,alStack_30,1,lVar2,uVar3);
    lVar4 = plVar1[1];
  }
  else {
    plVar1 = FUN_180048db0(lVar4,alStack_30,2,lVar2,uVar3);
    lVar4 = plVar1[1];
    *(undefined4 *)(param_1 + 0xc30) = 0;
  }
  *(int *)(param_1 + 0xc30) = *(int *)(param_1 + 0xc30) + 4;
  *param_3 = lVar4;
  return;
}

