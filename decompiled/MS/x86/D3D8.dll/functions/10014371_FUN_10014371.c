/*
 * FUN_10014371 at 10014371
 * uint __fastcall FUN_10014371(int param_1)
 * Address ranges: 10014371-1001446d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __fastcall FUN_10014371(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  SIZE_T SVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  uVar3 = 0;
  uVar6 = 0xffffffff;
  if (*(uint *)(param_1 + 0x214) == 0) {
LAB_100143a1:
    if (uVar6 != 0xffffffff) goto LAB_10014425;
  }
  else {
    do {
      uVar6 = uVar3;
      if (*(int *)(*(int *)(param_1 + 0x210) + uVar3 * 4) == 0) goto LAB_100143a1;
      uVar3 = uVar3 + 1;
      uVar6 = 0xffffffff;
    } while (uVar3 < *(uint *)(param_1 + 0x214));
  }
  piVar1 = (int *)(param_1 + 0x210);
  iVar2 = *(int *)(param_1 + 0x218);
  if (*(int *)(param_1 + 0x214) == iVar2) {
    if (iVar2 == 0) {
      uVar3 = 0x10;
    }
    else {
      uVar3 = iVar2 * 2;
    }
    SVar4 = (SIZE_T)((ulonglong)uVar3 * 4);
    if ((int)((ulonglong)uVar3 * 4 >> 0x20) != 0) {
      SVar4 = 0xffffffff;
    }
    puVar5 = (undefined4 *)FUN_100ad809(SVar4);
    if (puVar5 != (undefined4 *)0x0) {
      FUN_100ade20(puVar5,(undefined4 *)*piVar1,*(int *)(param_1 + 0x218) << 2);
      thunk_FUN_100ad7ec((LPVOID)*piVar1);
      *piVar1 = (int)puVar5;
      *(uint *)(param_1 + 0x218) = uVar3;
      goto LAB_100143fe;
    }
  }
  else {
LAB_100143fe:
    *(undefined4 *)(*piVar1 + *(int *)(param_1 + 0x214) * 4) = 0;
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + 1;
    uVar6 = *(int *)(param_1 + 0x214) - 1;
  }
  if (uVar6 == 0xffffffff) {
    return 0xffffffff;
  }
LAB_10014425:
  puVar5 = (undefined4 *)FUN_100ad7d5(0x93a4);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_10013606(puVar5);
  }
  *(undefined4 **)(*(int *)(param_1 + 0x210) + uVar6 * 4) = puVar5;
  iVar2 = *(int *)(param_1 + 0x210);
  if (*(int *)(iVar2 + uVar6 * 4) == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    FUN_100addee(*(int **)(iVar2 + uVar6 * 4),0,0x93a4);
  }
  return uVar6;
}

