/*
 * FUN_1004d2dd at 1004d2dd
 * undefined __fastcall FUN_1004d2dd(void * param_1)
 * Address ranges: 1004d2dd-1004d3a6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004d2dd(void *param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  uVar5 = *(uint *)((int)param_1 + 0x54);
  uVar7 = uVar5;
  do {
    if (uVar7 == 0) {
      return;
    }
    uVar1 = uVar7 - 1;
    if (uVar1 < uVar5) {
      puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x50) + 0xc + uVar1 * 0x10);
    }
    else {
      puVar6 = (undefined4 *)&DAT_00000004;
    }
    piVar2 = (int *)*puVar6;
    for (iVar8 = piVar2[3]; iVar8 != -1; iVar8 = *(int *)(*piVar2 + 0x1c + iVar8)) {
      iVar3 = *piVar2;
      iVar8 = iVar8 * 0x20;
      iVar4 = *(int *)(iVar8 + 0x18 + iVar3);
      if (iVar4 == 0) break;
      FUN_1004d07c(param_1,iVar4,*(int *)(iVar8 + iVar3),*(undefined4 *)(iVar8 + 4 + iVar3),
                   *(uint *)(iVar8 + 8 + iVar3),*(uint *)(iVar8 + 0xc + iVar3));
    }
    if (piVar2 != (int *)0x0) {
      thunk_FUN_10052d96((LPVOID)*piVar2);
      FUN_10052d96(piVar2);
    }
    while( true ) {
      uVar7 = uVar7 + 1;
      if (*(uint *)((int)param_1 + 0x54) <= uVar7) break;
      puVar6 = (undefined4 *)(*(int *)((int)param_1 + 0x50) + uVar7 * 0x10);
      puVar6[-4] = *puVar6;
      puVar6[-3] = puVar6[1];
      puVar6[-2] = puVar6[2];
      puVar6[-1] = puVar6[3];
    }
    uVar5 = *(uint *)((int)param_1 + 0x54) - 1;
    *(uint *)((int)param_1 + 0x54) = uVar5;
    uVar7 = uVar1;
  } while( true );
}

