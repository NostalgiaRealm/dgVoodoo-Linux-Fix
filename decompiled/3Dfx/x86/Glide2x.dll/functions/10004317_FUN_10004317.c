/*
 * FUN_10004317 at 10004317
 * undefined4 __fastcall FUN_10004317(undefined4 * param_1)
 * Address ranges: 10004317-10004474
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10004317(undefined4 *param_1)

{
  char cVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = FUN_10012dc2();
  FUN_10012f81((int)puVar2);
  puVar2 = FUN_10012dc2();
  uVar3 = FUN_10013b39((int)puVar2);
  puVar2 = FUN_10012dc2();
  cVar1 = FUN_10012f81((int)puVar2);
  if (cVar1 == '\0') {
    uVar6 = 0;
  }
  else {
    uVar6 = *(uint *)(*(int *)(puVar2 + 0x1c) + 0x797);
  }
  iVar4 = uVar3 * 0x18;
  *param_1 = 1;
  uVar3 = (uint)(byte)(&DAT_10058170)[iVar4];
  param_1[1] = uVar3;
  if (uVar3 != 0) {
    if (uVar3 == 1) {
      puVar2 = FUN_10012dc2();
      cVar1 = FUN_10012f81((int)puVar2);
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)(puVar2 + 0x1c) + 0x78f);
      }
      param_1[2] = uVar3 >> 0x14;
      param_1[3] = 1;
      param_1[4] = *(undefined4 *)(&DAT_1005816c + iVar4);
      puVar2 = FUN_10012dc2();
      cVar1 = FUN_10012f81((int)puVar2);
      if (cVar1 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(int *)(puVar2 + 0x1c) + 0x793);
      }
      param_1[5] = uVar3 >> 0x14;
      return 1;
    }
    if (((uVar3 != 3) && (uVar3 != 4)) && (uVar3 != 5)) {
      return 0;
    }
  }
  puVar2 = FUN_10012dc2();
  cVar1 = FUN_10012f81((int)puVar2);
  if (cVar1 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(*(int *)(puVar2 + 0x1c) + 0x78f);
  }
  param_1[2] = uVar3 >> 0x14;
  param_1[3] = *(undefined4 *)(&DAT_10058168 + iVar4);
  param_1[4] = uVar6;
  param_1[5] = 0;
  for (uVar3 = 0; uVar3 < uVar6; uVar3 = uVar3 + 1) {
    param_1[uVar3 * 2 + 6] = *(undefined4 *)(&DAT_1005816c + iVar4);
    puVar2 = FUN_10012dc2();
    cVar1 = FUN_10012f81((int)puVar2);
    if (cVar1 == '\0') {
      uVar5 = 0;
    }
    else {
      uVar5 = *(uint *)(*(int *)(puVar2 + 0x1c) + 0x793);
    }
    param_1[uVar3 * 2 + 7] = uVar5 >> 0x14;
  }
  return 1;
}

