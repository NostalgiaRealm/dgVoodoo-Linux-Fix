/*
 * FUN_10126b60 at 10126b60
 * undefined FUN_10126b60(void)
 * Address ranges: 10126b60-10126cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10126b60(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_10128c18(param_1,*(undefined4 *)(*piVar1 + 8),0x1018a450,0,0xffffffff,0);
  FUN_10129498(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_1018a5f0,0);
  FUN_10129770(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_1018a5c8);
  iVar2 = *(int *)(param_2 + 4);
  FUN_1012a100(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8),0);
  FUN_10129dc0(param_1,*(undefined4 *)(*piVar1 + 8),1,1,*(int *)(param_2 + 4) + 0x47c);
  FUN_10129f40(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_1012a060(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

