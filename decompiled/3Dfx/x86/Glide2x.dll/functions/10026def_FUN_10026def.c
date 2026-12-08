/*
 * FUN_10026def at 10026def
 * bool __fastcall FUN_10026def(int param_1)
 * Address ranges: 10026def-10026eb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool __fastcall FUN_10026def(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int local_1004 [1023];
  undefined4 uStack_8;
  
  uStack_8 = 0x10026dfc;
  iVar1 = *(int *)(param_1 + 0x3018);
  iVar2 = *(int *)(iVar1 + 0x3188);
  piVar4 = FUN_1003bbfe((void *)(*(int *)(iVar1 + 0x3180) + 0x520),*(int **)(iVar1 + 0x3184),0xf000,
                        0,0);
  *(int **)(param_1 + 0x3020) = piVar4;
  uVar5 = 0;
  do {
    FUN_1002bbed(local_1004,uVar5);
    bVar3 = FUN_1003ee0c(*(void **)(iVar2 + 0x134c),*(int **)(param_1 + 0x3020),
                         (void *)(iVar2 + 0x1470),uVar5 * 0x1000,uVar5 * 0x1000 + 0x1000,local_1004,
                         '\0','\0');
    if (!bVar3) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0xf);
  FUN_1003d153((void *)(*(int *)(iVar2 + 0x134c) + 4),'\0');
  if (uVar5 != 0xf) {
    FUN_1003b8e9(*(void **)(*(int *)(param_1 + 0x3018) + 0x3180),*(int **)(param_1 + 0x3020));
  }
  return uVar5 == 0xf;
}

