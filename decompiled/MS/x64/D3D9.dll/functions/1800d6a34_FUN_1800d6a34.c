/*
 * FUN_1800d6a34 at 1800d6a34
 * undefined8 * __fastcall FUN_1800d6a34(undefined8 param_1, int * param_2)
 * Address ranges: 1800d6a34-1800d6b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800d6a34(undefined8 param_1,int *param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  undefined4 local_48 [16];
  
  uVar5 = DAT_1801101b0;
  puVar6 = (undefined8 *)FUN_1800d669c(local_48,param_2);
  iVar2 = *(int *)((longlong)param_2 + 0xd2);
  uVar1 = puVar6[2];
  uVar3 = *puVar6;
  uVar4 = puVar6[1];
  if ((iVar2 != 0) && (iVar2 != 1)) {
    if (iVar2 == 2) {
      uVar7 = 1;
      goto LAB_1800d6a9b;
    }
    if (iVar2 == 3) {
      uVar7 = 2;
      goto LAB_1800d6a9b;
    }
    if (iVar2 == 4) {
      uVar7 = 3;
      goto LAB_1800d6a9b;
    }
  }
  uVar7 = 0;
LAB_1800d6a9b:
  puVar6 = (undefined8 *)FUN_1800f9ccc(0x4a0);
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)0x0;
  }
  else {
    FUN_1800d7660(puVar6,uVar5,uVar7);
    puVar6[0x91] = uVar3;
    puVar6[0x92] = uVar4;
    puVar6[0x90] = 0;
    puVar6[0x93] = uVar1;
    *puVar6 = &PTR_FUN_180104490;
    *(undefined4 *)((longlong)puVar6 + 0x434) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x87) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x43c) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x88) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x444) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x89) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x44c) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x8a) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x454) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x8b) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x45c) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x8c) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x464) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x8d) = 0xffffffff;
    *(undefined4 *)((longlong)puVar6 + 0x46c) = 0xffffffff;
    *(undefined4 *)(puVar6 + 0x8e) = 0xffffffff;
    *(bool *)(puVar6 + 0x8f) = *(int *)(puVar6 + 0x91) == 5;
  }
  return puVar6;
}

