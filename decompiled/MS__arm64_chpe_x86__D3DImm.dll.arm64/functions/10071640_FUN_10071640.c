/*
 * FUN_10071640 at 10071640
 * undefined FUN_10071640(void)
 * Address ranges: 10071640-1007178f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10071640(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_2 + 8);
  *(uint *)(param_2 + 0x14) = (uint)(*(int *)(param_2 + 0x10) == *(int *)(*piVar1 + 0xd80));
  FUN_10072c18(param_1,*(undefined4 *)(*piVar1 + 8),&DAT_100a6840);
  FUN_10072f70(param_1,*(undefined4 *)(*piVar1 + 8),0x100a6980,0);
  FUN_10073248(param_1,*(undefined4 *)(*piVar1 + 8),0x100a6958);
  iVar2 = *(int *)(param_2 + 4);
  FUN_10073ae0(param_1,*(undefined4 *)(*piVar1 + 8),5,*(undefined4 *)(iVar2 + 0x478),
               *(undefined4 *)(iVar2 + 0x470),*(undefined4 *)(iVar2 + 0x3c8),0);
  FUN_10073800(param_1,*(undefined4 *)(*piVar1 + 8),1,1,*(int *)(param_2 + 4) + 0x47c);
  FUN_10073980(param_1,*(undefined4 *)(*piVar1 + 8));
  FUN_10073a40(param_1,*(undefined4 *)(*piVar1 + 8),0,0);
  return 1;
}

