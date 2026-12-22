/*
 * FUN_18001b990 at 18001b990
 * undefined __fastcall FUN_18001b990(undefined8 * param_1)
 * Address ranges: 18001b990-18001b9fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001b990(undefined8 *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  
  cVar1 = *(char *)((longlong)param_1 + 0x1c);
  uVar2 = *(uint *)(param_1 + 3);
  plVar5 = (longlong *)*param_1;
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  lVar6 = param_1[2];
  *(undefined4 *)((longlong)plVar5 + 0x43fc) = *(undefined4 *)(param_1 + 4);
  FUN_18000a098(plVar5,uVar3,uVar4,lVar6,uVar2,cVar1);
  if (*(longlong *)((longlong)param_1 + 0x24) != 0) {
    FUN_180054394((LPCRITICAL_SECTION)(plVar5[0x668] + 0x1830),*(int *)((longlong)param_1 + 0x34),
                  (int)*(longlong *)((longlong)param_1 + 0x24),
                  *(ulonglong *)((longlong)param_1 + 0x2c));
  }
  return;
}

