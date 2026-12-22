/*
 * FUN_1002a370 at 1002a370
 * undefined FUN_1002a370(void)
 * Address ranges: 1002a370-1002a52b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1002a370(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_70 [4];
  int local_6c;
  undefined4 local_50;
  undefined *puStack_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_34;
  undefined4 uStack_30;
  wchar16 *local_2c;
  
  uVar3 = DAT_100a97ac;
  local_48 = 0;
  local_3c = 0;
  local_40 = DAT_100a97ac;
  local_50 = 3;
  puStack_4c = PTR_FUN_100a7148;
  local_34 = (*(code *)__hybrid_CompilerIAT)(4);
  local_2c = u_DGVOODOO_100a0a28;
  uStack_30 = 0;
  (*(code *)PTR_FUN_100a71d0)(&local_50);
  uVar2 = (*(code *)PTR_FUN_100a7144)
                    (0x40000,0x100a0a60,0x100a0a40,0x10cf0000,0x80000000,0x80000000,100,100,0);
  uVar3 = (*(code *)PTR_FUN_100a71a8)(uVar3,0x65,1,0,0,0x8040);
  (*(code *)PTR_FUN_100a71d8)(uVar2,0x80,1,uVar3);
  (*(code *)PTR_FUN_100a71d8)(uVar2,0x80,0,uVar3);
  puVar1 = (undefined4 *)(param_1 + 0x28);
  *puVar1 = uVar2;
  iVar4 = (*(code *)PTR_FUN_100a7170)(auStack_70,uVar2,0,0);
  while (((iVar4 != 0 && (iVar4 != -1)) && (local_6c != 0x401))) {
    (*(code *)PTR_FUN_100a7204)(auStack_70);
    (*(code *)PTR_FUN_100a7150)(auStack_70);
    iVar4 = (*(code *)PTR_FUN_100a7170)(auStack_70,*puVar1,0,0);
  }
  (*(code *)PTR_FUN_100a714c)(*puVar1);
  *puVar1 = 0;
  return 0;
}

