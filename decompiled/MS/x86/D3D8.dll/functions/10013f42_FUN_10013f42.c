/*
 * FUN_10013f42 at 10013f42
 * undefined __fastcall FUN_10013f42(int param_1)
 * Address ranges: 10013f42-1001401d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10013f42(int param_1)

{
  int iVar1;
  uint *puVar2;
  byte *pbVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  bool bVar7;
  
  (**(code **)**(undefined4 **)(param_1 + 0x18))();
  if (*(undefined4 **)(param_1 + 0x28) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)(param_1 + 0x28))();
  }
  cVar5 = '\0';
  uVar6 = 0;
  while( true ) {
    puVar2 = (uint *)(param_1 + 0xa0c + (uVar6 >> 5) * 4);
    uVar4 = 0;
    bVar7 = *puVar2 != 0;
    if (bVar7) {
      for (; (*puVar2 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
      }
    }
    if (bVar7) break;
    uVar6 = uVar6 + 0x20;
    if (0x109 < uVar6) goto LAB_10013fc7;
  }
  pbVar3 = (byte *)(param_1 + 0xa0c + (uVar6 >> 5) * 4 + ((int)uVar4 >> 3));
  *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
  while (iVar1 = uVar6 + uVar4, iVar1 != -1) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(iVar1,iVar1 * 0x40 + *(int *)(param_1 + 0xabc))
    ;
    while( true ) {
      if (0x109 < uVar6) goto LAB_10013fc7;
      puVar2 = (uint *)(param_1 + ((uVar6 >> 5) + 0x283) * 4);
      uVar4 = 0;
      if (*puVar2 != 0) {
        for (; (*puVar2 >> uVar4 & 1) == 0; uVar4 = uVar4 + 1) {
        }
      }
      if (*puVar2 != 0) break;
      uVar6 = uVar6 + 0x20;
    }
    pbVar3 = (byte *)((int)puVar2 + ((int)uVar4 >> 3));
    *pbVar3 = *pbVar3 & ~('\x01' << (uVar4 & 7));
  }
LAB_10013fc7:
  if (*(char *)(param_1 + 0xa02) != '\0') {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x2c))(*(undefined4 *)(param_1 + 0x20c));
    *(undefined1 *)(param_1 + 0xa02) = 0;
  }
  if (((*(char *)(param_1 + 0x221) != '\0') || (*(char *)(param_1 + 0x224) != '\0')) &&
     (*(char *)(param_1 + 0x223) != '\0')) {
    cVar5 = '\x01';
  }
  if (cVar5 != *(char *)(param_1 + 0x222)) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x30))(cVar5);
    *(char *)(param_1 + 0x222) = cVar5;
  }
  return;
}

