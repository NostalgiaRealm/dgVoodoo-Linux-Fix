/*
 * FUN_10087938 at 10087938
 * undefined FUN_10087938(void)
 * Address ranges: 10087938-10087a3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10087938(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  
  puVar1 = (uint *)(param_1 + 0x8f0);
  puVar2 = (uint *)(param_1 + 0x8ec);
  uVar5 = *puVar1;
  piVar3 = (int *)(param_1 + 0x8e8);
  if (*puVar2 == uVar5) {
    uVar6 = uVar5 << 1;
    if (uVar5 == 0) {
      uVar6 = 0x10;
    }
    uVar8 = (undefined4)((ulonglong)uVar6 * 0x18);
    if ((ulonglong)uVar6 * 0x18 >> 0x20 != 0) {
      uVar8 = 0xffffffff;
    }
    iVar7 = FUN_1009ed10(uVar8);
    if (iVar7 == 0) {
      return;
    }
    FUN_1009f000(iVar7,*piVar3,((ulonglong)(*puVar1 * 3) & 0x1fffffff) << 3);
    FUN_1009ed30(*piVar3);
    *piVar3 = iVar7;
    *puVar1 = uVar6;
  }
  puVar4 = (undefined8 *)(*piVar3 + *puVar2 * 0x18);
  *puVar4 = 0;
  *(undefined4 *)(puVar4 + 1) = param_2;
  *(undefined4 *)((int)puVar4 + 0xc) = param_3;
  *(undefined4 *)(puVar4 + 2) = param_4;
  *(undefined4 *)((int)puVar4 + 0x14) = param_5;
  *puVar2 = *puVar2 + 1;
  return;
}

