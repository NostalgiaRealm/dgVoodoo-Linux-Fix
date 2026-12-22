/*
 * FUN_1003e150 at 1003e150
 * undefined FUN_1003e150(void)
 * Address ranges: 1003e150-1003e26b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1003e150(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte bVar6;
  int iVar7;
  undefined8 uVar8;
  
  bVar6 = 1;
  if (param_3 != 0) {
    iVar7 = (int)((ulonglong)*(undefined8 *)(param_2 + 0x50) >> 0x20);
    uVar2 = *(uint *)(param_3 + 4);
    uVar8 = *(undefined8 *)(param_2 + 0x68);
    iVar1 = param_2;
    if ((uVar2 & 4) != 0) {
      iVar1 = param_3;
    }
    iVar3 = *(int *)(param_2 + 8);
    if ((uVar2 >> 1 & 1) != 0) {
      iVar3 = *(int *)(param_3 + 8);
    }
    iVar4 = *(int *)(param_2 + 0x18);
    if ((uVar2 >> 0x12 & 1) != 0) {
      iVar4 = *(int *)(param_3 + 0x18);
    }
    if ((uVar2 >> 0xc & 1) != 0) {
      iVar7 = (int)((ulonglong)*(undefined8 *)(param_3 + 0x50) >> 0x20);
    }
    bVar5 = true;
    if ((uVar2 >> 5 & 1) != 0) {
      bVar5 = *(uint *)(param_3 + 0x14) < 8;
    }
    if (((((*(int *)(iVar1 + 0xc) != *(int *)(param_2 + 0xc) || iVar3 != *(int *)(param_2 + 8)) ||
           iVar4 != *(int *)(param_2 + 0x18)) || (iVar7 != *(int *)(param_2 + 0x54))) ||
        (((uint)uVar8 & (*(uint *)(param_2 + 0x68) ^ 0xffffffff)) != 0)) ||
       (((((uint)((ulonglong)uVar8 >> 0x20) & (*(uint *)(param_2 + 0x6c) ^ 0xffffffff)) != 0 ||
         (((uint)*(undefined8 *)(param_2 + 0x70) & (*(uint *)(param_2 + 0x70) ^ 0xffffffff)) != 0))
        || (bVar6 = 1,
           ((uint)((ulonglong)*(undefined8 *)(param_2 + 0x70) >> 0x20) &
           (*(uint *)(param_2 + 0x74) ^ 0xffffffff)) != 0)))) {
      bVar6 = 0;
    }
    bVar6 = bVar6 & bVar5;
  }
  return bVar6;
}

