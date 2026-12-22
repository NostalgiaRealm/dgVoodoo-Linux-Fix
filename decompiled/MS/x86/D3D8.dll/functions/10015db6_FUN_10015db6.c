/*
 * FUN_10015db6 at 10015db6
 * undefined __fastcall FUN_10015db6(void * param_1)
 * Address ranges: 10015db6-10015e89
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10015db6(void *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *(int *)((int)param_1 + 0xc);
  if (*(char *)(iVar1 + 0x7e9) != *(char *)(iVar1 + 0x5d1)) {
    (**(code **)(**(int **)((int)param_1 + 0x14) + 0x34))(*(char *)(iVar1 + 0x5d1));
    *(undefined1 *)(*(int *)((int)param_1 + 0xc) + 0x7e9) = *(undefined1 *)(iVar1 + 0x5d1);
  }
  iVar2 = *(int *)((int)param_1 + 0xc);
  if (((*(int *)(iVar2 + 0x7dc) != *(int *)(iVar1 + 0x5c4)) ||
      (*(char *)(iVar2 + 0x7eb) != *(char *)(iVar1 + 0x5d3))) ||
     (*(int *)(iVar2 + 0x7e0) != *(int *)(iVar1 + 0x5c8))) {
    *(int *)(iVar2 + 0x7dc) = *(int *)(iVar1 + 0x5c4);
    *(undefined1 *)(*(int *)((int)param_1 + 0xc) + 0x7eb) = *(undefined1 *)(iVar1 + 0x5d3);
    uVar3 = 0;
    iVar2 = 0;
    *(undefined4 *)(*(int *)((int)param_1 + 0xc) + 0x7e0) = *(undefined4 *)(iVar1 + 0x5c8);
    do {
      FUN_10013c8f(param_1,uVar3,0x10,*(uint *)((int)param_1 + iVar2 + 0x584));
      FUN_10013c8f(param_1,uVar3,0x11,*(uint *)((int)param_1 + iVar2 + 0x588));
      FUN_10013c8f(param_1,uVar3,0x12,*(uint *)((int)param_1 + iVar2 + 0x58c));
      FUN_10013c8f(param_1,uVar3,0x15,*(uint *)((int)param_1 + iVar2 + 0x598));
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 + 0x74;
    } while (uVar3 < 8);
  }
  return;
}

