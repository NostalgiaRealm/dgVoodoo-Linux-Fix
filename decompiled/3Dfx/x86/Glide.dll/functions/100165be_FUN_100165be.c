/*
 * FUN_100165be at 100165be
 * undefined4 __fastcall FUN_100165be(int param_1)
 * Address ranges: 100165be-10016680
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_100165be(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined3 extraout_var;
  uint uVar4;
  
  piVar2 = FUN_1003c5e8((void *)(*(int *)(param_1 + 0x3180) + 0x520),*(int **)(param_1 + 0x3184),
                        0xd50,0,1);
  *(int **)(param_1 + 0x3198) = piVar2;
  uVar4 = 0;
  if (piVar2 != (int *)0x0) {
    puVar3 = FUN_100397c1(-(uint)(*(int *)(param_1 + 0x3180) != 0) &
                          *(int *)(param_1 + 0x3180) + 0x520U,*(undefined4 *)(param_1 + 0x3184),0,
                          0x590,0);
    *(undefined4 **)(param_1 + 0x3194) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      bVar1 = FUN_1003f768(*(void **)(*(int *)(param_1 + 0x3188) + 0x134c),
                           *(int **)(param_1 + 0x3198),(void *)(*(int *)(param_1 + 0x3188) + 0x1470)
                           ,0,0xd50,(undefined4 *)&DAT_100594c8,'\x01','\0');
      if (bVar1) {
        return CONCAT31(extraout_var,1);
      }
      puVar3 = *(undefined4 **)(param_1 + 0x3194);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_100397a4(puVar3);
        FUN_100503f6(puVar3);
      }
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 0x3198) + 8))(*(int **)(param_1 + 0x3198));
  }
  return uVar4 & 0xffffff00;
}

