/*
 * FUN_18001b498 at 18001b498
 * undefined __fastcall FUN_18001b498(undefined8 * param_1)
 * Address ranges: 18001b498-18001b4fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b498(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  cVar1 = *(char *)(param_1 + 3);
  plVar4 = (longlong *)*param_1;
  uVar2 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  plVar5 = (longlong *)param_1[2];
  *(undefined4 *)((longlong)plVar4 + 0x43fc) = *(undefined4 *)((longlong)param_1 + 0x1c);
  FUN_18000a014(plVar4,uVar2,uVar3,plVar5,cVar1);
  if (param_1[4] != 0) {
    FUN_180054394((LPCRITICAL_SECTION)(plVar4[0x668] + 0x1830),*(int *)(param_1 + 6),(int)param_1[4]
                  ,param_1[5]);
  }
  return;
}

