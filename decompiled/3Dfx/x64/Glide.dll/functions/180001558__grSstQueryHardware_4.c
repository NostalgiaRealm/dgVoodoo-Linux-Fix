/*
 * _grSstQueryHardware@4 at 180001558
 * undefined8 __fastcall _grSstQueryHardware@4(undefined4 * param_1)
 * Address ranges: 180001558-1800016d4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 _grSstQueryHardware_4(undefined4 *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  undefined *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  
                    /* 0x1558  78  _grSstQueryHardware@4
                       0x1558  239  grSstQueryHardware */
  puVar4 = FUN_180014d60();
  FUN_180014f3c((longlong)puVar4);
  puVar4 = FUN_180014d60();
  uVar3 = FUN_180015d60((longlong)puVar4);
  puVar4 = FUN_180014d60();
  cVar2 = FUN_180014f3c((longlong)puVar4);
  if (cVar2 == '\0') {
    uVar7 = 0;
  }
  else {
    uVar7 = *(uint *)(*(longlong *)(puVar4 + 0x30) + 0x833);
  }
  lVar5 = (ulonglong)uVar3 * 0x20;
  *param_1 = 1;
  bVar1 = (&DAT_18006a168)[lVar5];
  param_1[1] = (uint)bVar1;
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      puVar4 = FUN_180014d60();
      cVar2 = FUN_180014f3c((longlong)puVar4);
      if (cVar2 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(longlong *)(puVar4 + 0x30) + 0x82b);
      }
      param_1[2] = uVar3 >> 0x14;
      param_1[3] = 1;
      param_1[4] = *(undefined4 *)(&DAT_18006a164 + lVar5);
      puVar4 = FUN_180014d60();
      cVar2 = FUN_180014f3c((longlong)puVar4);
      if (cVar2 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(longlong *)(puVar4 + 0x30) + 0x82f);
      }
      param_1[5] = uVar3 >> 0x14;
      return 1;
    }
    if (((bVar1 != 3) && (bVar1 != 4)) && (bVar1 != 5)) {
      return 0;
    }
  }
  puVar4 = FUN_180014d60();
  cVar2 = FUN_180014f3c((longlong)puVar4);
  if (cVar2 == '\0') {
    uVar3 = 0;
  }
  else {
    uVar3 = *(uint *)(*(longlong *)(puVar4 + 0x30) + 0x82b);
  }
  uVar6 = 0;
  param_1[2] = uVar3 >> 0x14;
  param_1[3] = *(undefined4 *)(&DAT_18006a160 + lVar5);
  param_1[4] = uVar7;
  param_1[5] = 0;
  if (uVar7 != 0) {
    do {
      param_1[uVar6 * 2 + 6] = *(undefined4 *)(&DAT_18006a164 + lVar5);
      puVar4 = FUN_180014d60();
      cVar2 = FUN_180014f3c((longlong)puVar4);
      if (cVar2 == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(*(longlong *)(puVar4 + 0x30) + 0x82f);
      }
      param_1[uVar6 * 2 + 7] = uVar3 >> 0x14;
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
    } while (uVar3 < uVar7);
  }
  return 1;
}

