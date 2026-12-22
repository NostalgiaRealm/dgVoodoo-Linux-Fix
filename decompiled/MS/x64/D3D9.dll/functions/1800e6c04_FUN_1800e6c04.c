/*
 * FUN_1800e6c04 at 1800e6c04
 * undefined8 * __fastcall FUN_1800e6c04(longlong param_1, uint param_2, uint param_3, int param_4, undefined4 param_5, undefined8 param_6)
 * Address ranges: 1800e6c04-1800e6d2d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800e6c04(longlong param_1,uint param_2,uint param_3,int param_4,undefined4 param_5,
             undefined8 param_6)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 in_stack_ffffffffffffff50;
  int local_98 [6];
  undefined4 local_80 [2];
  undefined8 local_78;
  ulonglong local_70;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  
  puVar2 = (undefined8 *)FUN_1800f9ccc(0x58);
  puVar4 = (undefined8 *)0x0;
  if (puVar2 != (undefined8 *)0x0) {
    puVar2[1] = param_1;
    *(uint *)(puVar2 + 2) = param_2;
    plVar1 = puVar2 + 9;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    *(uint *)(puVar2 + 6) = param_3;
    *(undefined8 *)((longlong)puVar2 + 0x34) = 0;
    *(undefined1 *)((longlong)puVar2 + 0x3c) = 0;
    *puVar2 = &PTR_FUN_180105388;
    puVar2[8] = &PTR_LAB_180105358;
    local_80[0] = 1;
    local_68 = 1;
    local_5c = 1;
    local_54 = 1;
    uVar3 = 0;
    puVar2[10] = param_6;
    *plVar1 = 0;
    local_78 = 0x10000;
    local_64 = 0x10001;
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0;
    local_98[4] = 0;
    if (param_4 == 2) {
      uVar3 = 0xac3;
    }
    else if (param_4 == 3) {
      uVar3 = 0x400;
    }
    local_98[0] = param_4;
    local_70 = (ulonglong)param_3;
    FUN_1800e03c4(param_1,(ulonglong)param_2,local_98,param_5,local_80,uVar3,0,
                  in_stack_ffffffffffffff50,plVar1);
    puVar4 = puVar2;
    if (*plVar1 == 0) {
      FUN_1800e6b98(puVar2);
      FUN_1800f9cf0(puVar2);
      puVar4 = (undefined8 *)0x0;
    }
  }
  return puVar4;
}

