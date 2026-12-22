/*
 * FUN_18005eca0 at 18005eca0
 * undefined __fastcall FUN_18005eca0(longlong * param_1, undefined8 param_2, ulonglong param_3)
 * Address ranges: 18005eca0-18005eda5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005eca0(longlong *param_1,undefined8 param_2,ulonglong param_3)

{
  undefined1 *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  if ((param_3 != 0) &&
     ((**(code **)(*param_1 + 0x1d8))(param_1,0), *(char *)(param_3 + 0x1ebec) == '\0')) {
    puVar1 = (undefined1 *)(param_3 + 0xf5d0);
    FUN_1800fa68c(puVar1,0xff,0xf5d0);
    uVar13 = 0;
    if (((undefined1 *)(param_3 + 0xf5cc) < puVar1) || (param_3 + 0x1eb9c < param_3)) {
      do {
        puVar2 = (uint *)(puVar1 + uVar13 * 4);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        iVar5 = (int)uVar13;
        uVar14 = (ulonglong)(iVar5 + 4);
        puVar3 = (uint *)(param_3 + uVar13 * 4);
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uVar11 = puVar3[3];
        puVar4 = (uint *)(puVar1 + uVar13 * 4);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar9 ^ uVar6);
        puVar4[2] = ~(uVar10 ^ uVar7);
        puVar4[3] = ~(uVar11 ^ uVar8);
        puVar2 = (uint *)(puVar1 + uVar14 * 4);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar3 = (uint *)(param_3 + uVar14 * 4);
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uVar11 = puVar3[3];
        puVar4 = (uint *)(puVar1 + uVar14 * 4);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar9 ^ uVar6);
        puVar4[2] = ~(uVar10 ^ uVar7);
        puVar4[3] = ~(uVar11 ^ uVar8);
        uVar13 = (ulonglong)(iVar5 + 8);
        puVar2 = (uint *)(puVar1 + uVar13 * 4);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar3 = (uint *)(param_3 + uVar13 * 4);
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uVar11 = puVar3[3];
        puVar4 = (uint *)(puVar1 + uVar13 * 4);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar9 ^ uVar6);
        puVar4[2] = ~(uVar10 ^ uVar7);
        puVar4[3] = ~(uVar11 ^ uVar8);
        uVar14 = (ulonglong)(iVar5 + 0xc);
        uVar12 = iVar5 + 0x10;
        uVar13 = (ulonglong)uVar12;
        puVar2 = (uint *)(puVar1 + uVar14 * 4);
        uVar6 = puVar2[1];
        uVar7 = puVar2[2];
        uVar8 = puVar2[3];
        puVar3 = (uint *)(param_3 + uVar14 * 4);
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uVar11 = puVar3[3];
        puVar4 = (uint *)(puVar1 + uVar14 * 4);
        *puVar4 = ~(*puVar3 ^ *puVar2);
        puVar4[1] = ~(uVar9 ^ uVar6);
        puVar4[2] = ~(uVar10 ^ uVar7);
        puVar4[3] = ~(uVar11 ^ uVar8);
        if (0x3d6f < uVar12) goto joined_r0x00018005ed7c;
      } while( true );
    }
    do {
      *(uint *)(puVar1 + uVar13 * 4) =
           ~(*(uint *)(param_3 + uVar13 * 4) ^ *(uint *)(puVar1 + uVar13 * 4));
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
joined_r0x00018005ed7c:
    } while (uVar12 < 0x3d74);
    *(undefined1 *)(param_3 + 0x1ebec) = 1;
  }
  return;
}

