/*
 * FUN_1009a7e1 at 1009a7e1
 * int __stdcall FUN_1009a7e1(int param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 1009a7e1-1009a908
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009a7e1(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char local_5;
  
  FUN_10003eef(&local_5,(byte)(*(uint *)(param_1 + -0x58e4) >> 2) & 1);
  iVar4 = -0x7789f794;
  switch(param_2);
  if ((((param_2 != (undefined4 *)&DAT_00000008) && (param_2 != (undefined4 *)0x9)) &&
      (param_2 != (undefined4 *)0xa)) &&
     ((param_2 != (undefined4 *)0xb && (param_2 != (undefined4 *)0xc)))) {
    iVar4 = -0x7789f796;
    goto switchD_1009a81d_caseD_7;
  }
  iVar4 = 0;
  if (param_3 == (undefined4 *)0x0) goto switchD_1009a81d_caseD_7;
  iVar4 = -0x7ff8fff2;
  puVar1 = FUN_1008fe18((void *)(param_1 + -0x66b4),*(undefined4 *)(param_1 + -0x58c8),param_2);
  param_2 = puVar1;
  if (puVar1 == (undefined4 *)0x0) goto switchD_1009a81d_caseD_7;
  puVar1[8] = 0;
  puVar1[9] = 0;
  iVar2 = (**(code **)(*(int *)puVar1[6] + 0x18))(puVar1[5]);
  puVar1[7] = iVar2;
  iVar4 = -0x7ff8fff2;
  if (iVar2 != 0) {
    uVar3 = FUN_10003e3f((void *)(param_1 + 0xe8),&param_2);
    puVar1 = param_2;
    if ((char)uVar3 != '\0') {
      iVar4 = FUN_1009ce18((int)param_2,0x100d23e0,param_3);
      if (-1 < iVar4) goto LAB_1009a8de;
      FUN_100925b2((void *)(param_1 + -0x66b4),(int)puVar1);
    }
    if (iVar4 < 0) {
      (**(code **)(*(int *)puVar1[7] + 4))();
      puVar1[7] = 0;
    }
  }
LAB_1009a8de:
  if ((iVar4 < 0) && (puVar1 != (undefined4 *)0x0)) {
    *puVar1 = &PTR_FUN_100d84ec;
    FUN_100d0aac(puVar1);
  }
switchD_1009a81d_caseD_7:
  FUN_10003f38(&local_5);
  return iVar4;
}

