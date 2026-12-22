/*
 * FUN_1001ad60 at 1001ad60
 * undefined FUN_1001ad60(void)
 * Address ranges: 1001ad60-1001ae7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ad60(uint *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_40 [4];
  
  FUN_100024a0(param_2,0x8810200012010,*param_1 | 0x80000000,0xffffffff,
               (ulonglong)*(ushort *)(param_3 + 0x10) << 4,0);
  FUN_1001bee0(param_1,param_2,0);
  uVar2 = 0x750100030000;
  if (*(char *)(param_3 + 1) == '\0') {
    uVar2 = 0x740100030000;
  }
  FUN_100024a0(param_2,uVar2,0xffffffff,0xffffffff,0,0);
  piVar1 = param_2 + 1;
  iVar3 = *param_2;
  iVar4 = *piVar1;
  FUN_100024a0(param_2,0xe80100010000,0xffffffff,0xffffffff,0,0);
  iVar5 = FUN_1001a0e8(param_1,*(ushort *)(param_3 + 0x10));
  local_40[0] = *piVar1 - *param_2 | (uint)((char)param_1[0x7b] != '\0') << 0x1f;
  FUN_10007a20(iVar5 + 4,local_40);
  *(char *)(*param_2 + (iVar4 - iVar3) + -1) =
       ((char)*piVar1 - (char)*param_2) - (char)(iVar4 - iVar3);
  return;
}

