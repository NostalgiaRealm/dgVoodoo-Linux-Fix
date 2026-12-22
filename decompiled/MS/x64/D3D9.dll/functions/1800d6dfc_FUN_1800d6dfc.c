/*
 * FUN_1800d6dfc at 1800d6dfc
 * undefined8 * __fastcall FUN_1800d6dfc(undefined8 param_1, longlong param_2)
 * Address ranges: 1800d6dfc-1800d6ea1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800d6dfc(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  
  uVar2 = DAT_1801101b0;
  iVar1 = *(int *)(param_2 + 0xd2);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 == 2) {
      uVar4 = 1;
      goto LAB_1800d6e45;
    }
    if (iVar1 == 3) {
      uVar4 = 2;
      goto LAB_1800d6e45;
    }
    if (iVar1 == 4) {
      uVar4 = 3;
      goto LAB_1800d6e45;
    }
  }
  uVar4 = 0;
LAB_1800d6e45:
  puVar3 = (undefined8 *)FUN_1800f9ccc(0x490);
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)0x0;
  }
  else {
    FUN_1800d7660(puVar3,uVar2,uVar4);
    puVar3[0x90] = 0;
    *puVar3 = &PTR_FUN_180104540;
    *(undefined4 *)(puVar3 + 0x91) = 0xc000;
    *(undefined1 *)(puVar3 + 0x8f) = 0;
  }
  return puVar3;
}

