/*
 * FUN_10029eb2 at 10029eb2
 * undefined __fastcall FUN_10029eb2(void * param_1)
 * Address ranges: 10029eb2-10029f00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10029eb2(void *param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_100324ef(param_1);
  FUN_10030ff2((int)param_1);
  iVar1 = FUN_10005fa7(*(undefined4 **)((int)param_1 + 4));
  iVar2 = *(int *)(*(int *)((int)param_1 + 0xfc) + 0x11c) * 0x230;
  if ((*(int *)((int)param_1 + 4) == *(int *)(&DAT_1006c48c + iVar2)) && (iVar1 == 0)) {
    *(undefined4 *)(&DAT_1006c48c + iVar2) = 0;
  }
  *(undefined4 *)((int)param_1 + 4) = 0;
  *(undefined4 *)((int)param_1 + 0xfc) = 0;
  return;
}

