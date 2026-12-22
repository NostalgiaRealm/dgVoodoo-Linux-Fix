/*
 * FUN_10095f50 at 10095f50
 * undefined __fastcall FUN_10095f50(void * param_1)
 * Address ranges: 10095f50-10095ff2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10095f50(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)param_1 + 0xc);
  if (*(int *)(iVar1 + 0x7dc) != *(int *)(iVar1 + 0x5c4)) {
    uVar3 = 0;
    iVar2 = 0;
    do {
      FUN_100929bb(param_1,uVar3,5,*(uint *)((int)param_1 + iVar2 + 0x68fc));
      FUN_100929bb(param_1,uVar3,5,*(uint *)((int)param_1 + iVar2 + 0x6900));
      FUN_100929bb(param_1,uVar3,5,*(uint *)((int)param_1 + iVar2 + 0x6904));
      FUN_100929bb(param_1,uVar3,5,*(uint *)((int)param_1 + iVar2 + 0x6910));
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x38;
    } while (uVar3 < 0x10);
  }
  FUN_1001a025((int)param_1);
  if (*(int *)(*(int *)((int)param_1 + 0xc) + 0x94f) != *(int *)(iVar1 + 0x737)) {
    *(int *)(*(int *)((int)param_1 + 0xc) + 0x94f) = *(int *)(iVar1 + 0x737);
    FUN_10096190((int)param_1);
  }
  return;
}

