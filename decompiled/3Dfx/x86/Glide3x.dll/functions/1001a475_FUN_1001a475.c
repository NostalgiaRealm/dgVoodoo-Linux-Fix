/*
 * FUN_1001a475 at 1001a475
 * bool __fastcall FUN_1001a475(int param_1)
 * Address ranges: 1001a475-1001a539
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool __fastcall FUN_1001a475(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int local_1004 [1023];
  undefined4 uStack_8;
  
  uStack_8 = 0x1001a482;
  iVar1 = *(int *)(param_1 + 0x3018);
  iVar2 = *(int *)(iVar1 + 0x3308);
  piVar4 = FUN_1003e6f1((void *)(*(int *)(iVar1 + 0x3300) + 0x520),*(int **)(iVar1 + 0x3304),0xf000,
                        0,0);
  *(int **)(param_1 + 0x3020) = piVar4;
  uVar5 = 0;
  do {
    FUN_1001f876(local_1004,uVar5);
    bVar3 = FUN_10041902(*(void **)(iVar2 + 0x134c),*(int **)(param_1 + 0x3020),
                         (void *)(iVar2 + 0x1470),uVar5 * 0x1000,uVar5 * 0x1000 + 0x1000,local_1004,
                         '\0','\0');
    if (!bVar3) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xf);
  FUN_1003fc46((void *)(*(int *)(iVar2 + 0x134c) + 4),'\0');
  if (uVar5 != 0xf) {
    FUN_1003e3dc(*(void **)(*(int *)(param_1 + 0x3018) + 0x3300),*(int **)(param_1 + 0x3020));
  }
  return uVar5 == 0xf;
}

