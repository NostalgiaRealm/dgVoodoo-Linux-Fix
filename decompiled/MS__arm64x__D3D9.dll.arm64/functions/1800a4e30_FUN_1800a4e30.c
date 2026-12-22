/*
 * FUN_1800a4e30 at 1800a4e30
 * undefined FUN_1800a4e30(void)
 * Address ranges: 1800a4e30-1800a4ff3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800a4e30(undefined4 param_1,byte param_2)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 uVar5;
  ulonglong uVar6;
  
  puVar2 = (undefined8 *)FUN_1800ffaf8(0x100);
  if (puVar2 == (undefined8 *)0x0) {
    return (undefined8 *)0x0;
  }
  *puVar2 = &PTR_FUN_18022cd00;
  puVar2[1] = 0;
  lVar3 = DAT_180246e08;
  *(undefined4 *)(puVar2 + 8) = param_1;
  *(undefined4 *)(puVar2 + 2) = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[5] = 0;
  puVar2[6] = 0;
  puVar2[7] = 0;
  *(undefined1 *)((longlong)puVar2 + 0x44) = 0;
  *(undefined2 *)((longlong)puVar2 + 0x66) = 0;
  puVar2[0xd] = 0;
  puVar2[0xe] = 0;
  puVar2[0xf] = 0;
  puVar2[0x10] = 0;
  if (lVar3 == 0) {
    lVar3 = thunk_FUN_1800ffaf8(0x200);
    uVar6 = 0x40;
    DAT_180246df8 = 0x40;
    DAT_180246e08 = lVar3;
    if (lVar3 != 0) goto LAB_1800a4ec4;
LAB_1800a4eb8:
    uVar5 = 0;
  }
  else {
    uVar6 = (ulonglong)DAT_180246df8;
LAB_1800a4ec4:
    if ((uint)uVar6 == DAT_180246e10) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = (uVar6 & 0x7fffffff) << 1;
      lVar3 = (uVar6 & 0x7fffffff) << 4;
      if (SUB168(auVar1 * ZEXT816(8),8) != 0) {
        lVar3 = -1;
      }
      lVar4 = thunk_FUN_1800ffaf8(lVar3);
      lVar3 = DAT_180246e08;
      if (lVar4 == 0) goto LAB_1800a4eb8;
      thunk_FUN_1800013f0(lVar4,DAT_180246e08,(ulonglong)DAT_180246df8 << 3);
      thunk_FUN_1800ffb38(lVar3);
      DAT_180246df8 = DAT_180246df8 << 1;
      DAT_180246e08 = lVar4;
      *(undefined8 **)(lVar4 + (ulonglong)DAT_180246e10 * 8) = puVar2;
    }
    else {
      *(undefined8 **)(lVar3 + (ulonglong)DAT_180246e10 * 8) = puVar2;
    }
    DAT_180246e10 = DAT_180246e10 + 1;
    uVar5 = 1;
  }
  *(undefined1 *)((longlong)puVar2 + 0x45) = uVar5;
  *(undefined8 *)((longlong)puVar2 + 0x4e) = 0;
  *(undefined8 *)((longlong)puVar2 + 0x46) = 0;
  *(undefined8 *)((longlong)puVar2 + 0x5e) = 0;
  *(undefined8 *)((longlong)puVar2 + 0x56) = 0;
  puVar2[0x12] = 0;
  puVar2[0x13] = 0;
  puVar2[0x15] = 0;
  *(undefined4 *)(puVar2 + 0x16) = 0;
  puVar2[0x17] = puVar2 + 0x14;
  puVar2[0x19] = 0;
  puVar2[0x18] = 0;
  puVar2[0x1b] = 0;
  puVar2[0x1a] = 0;
  puVar2[0x1d] = 0;
  puVar2[0x1c] = 0;
  *puVar2 = &DAT_18022f6a8;
  puVar2[0x11] = &PTR_DAT_1802226c8;
  puVar2[0x1e] = 0;
  puVar2[0x1f] = 0;
  puVar2[0x14] = &PTR_FUN_18022f5f8;
  if (*(char *)((longlong)puVar2 + 0x45) != '\0') {
    FUN_1800a71b0(puVar2 + 0x15,&DAT_1802226b8);
    FUN_1800a71b0(puVar2 + 0x15,&DAT_180222488);
    if ((param_2 & 1) != 0) {
      FUN_1800a71b0(puVar2 + 0x15,&DAT_180222578);
    }
    *(byte *)((longlong)puVar2 + 0x67) = param_2;
  }
  return puVar2;
}

