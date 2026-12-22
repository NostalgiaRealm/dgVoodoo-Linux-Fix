/*
 * FUN_10026da8 at 10026da8
 * undefined FUN_10026da8(void)
 * Address ranges: 10026da8-10026e1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10026da8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  int *piVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_80 [64];
  undefined1 auStack_40 [64];
  
  pcVar4 = (char *)(param_1 + 0x9d5);
  if (*pcVar4 == '\0') {
    piVar5 = (int *)(param_1 + 0xabc);
    uVar6 = (ulonglong)(param_1 + 0xa54);
    uVar2 = FUN_100322e0(*piVar5,auStack_80,*piVar5 + 0x40);
    puVar3 = (undefined8 *)FUN_100322e0(uVar2,auStack_40,uVar6 & 0xffffffff);
    iVar1 = *piVar5;
    uVar9 = *puVar3;
    uVar8 = puVar3[3];
    uVar7 = puVar3[2];
    *(undefined8 *)(iVar1 + 0x8588) = puVar3[1];
    *(undefined8 *)(iVar1 + 0x8580) = uVar9;
    *(undefined8 *)(iVar1 + 0x8598) = uVar8;
    *(undefined8 *)(iVar1 + 0x8590) = uVar7;
    uVar9 = puVar3[4];
    uVar8 = puVar3[7];
    uVar7 = puVar3[6];
    *(undefined8 *)(iVar1 + 0x85a8) = puVar3[5];
    *(undefined8 *)(iVar1 + 0x85a0) = uVar9;
    *(undefined8 *)(iVar1 + 0x85b8) = uVar8;
    *(undefined8 *)(iVar1 + 0x85b0) = uVar7;
    *pcVar4 = '\x01';
  }
  return;
}

