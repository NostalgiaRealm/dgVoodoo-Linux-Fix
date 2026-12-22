/*
 * FUN_180019b44 at 180019b44
 * undefined __fastcall FUN_180019b44(longlong * param_1)
 * Address ranges: 180019b44-180019bb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019b44(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  
  lVar3 = *param_1;
  uVar1 = *(uint *)(param_1 + 7);
  iVar2 = *(int *)((longlong)param_1 + 0x3c);
  FUN_180020c54(lVar3 + 0x42a0,0,0);
  FUN_18004abd4(*(longlong *)(*(longlong *)(lVar3 + 0x3340) + 0x1548),*(ulonglong *)(lVar3 + 0x3380)
                ,*(longlong *)(lVar3 + 0x3340) + 0x1710,(longlong)(param_1 + 1),uVar1);
  uVar4 = 3;
  do {
    FUN_180027794(lVar3,uVar4,uVar1,iVar2 + uVar1);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 7);
  return;
}

