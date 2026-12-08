/*
 * FUN_1001c636 at 1001c636
 * bool __fastcall FUN_1001c636(int param_1)
 * Address ranges: 1001c636-1001c6fa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

bool __fastcall FUN_1001c636(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int local_1004 [1023];
  undefined4 uStack_8;
  
  uStack_8 = 0x1001c643;
  iVar1 = *(int *)(param_1 + 0x3018);
  iVar2 = *(int *)(iVar1 + 0x3688);
  piVar4 = FUN_10041b0c((void *)(*(int *)(iVar1 + 0x3680) + 0x520),*(int **)(iVar1 + 0x3684),0x11000
                        ,0,0);
  *(int **)(param_1 + 0x3020) = piVar4;
  uVar5 = 0;
  do {
    FUN_1001f425(local_1004,uVar5);
    bVar3 = FUN_10044d1d(*(void **)(iVar2 + 0x134c),*(int **)(param_1 + 0x3020),
                         (void *)(iVar2 + 0x1470),uVar5 * 0x1000,uVar5 * 0x1000 + 0x1000,local_1004,
                         '\0','\0');
    if (!bVar3) break;
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x11);
  FUN_10043061((void *)(*(int *)(iVar2 + 0x134c) + 4),'\0');
  if (uVar5 != 0x11) {
    FUN_100417f7(*(void **)(*(int *)(param_1 + 0x3018) + 0x3680),*(int **)(param_1 + 0x3020));
  }
  return uVar5 == 0x11;
}

