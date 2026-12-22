/*
 * FUN_1800229fc at 1800229fc
 * undefined1 __fastcall FUN_1800229fc(longlong param_1)
 * Address ranges: 1800229fc-180022b50
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined1 FUN_1800229fc(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  undefined4 local_1078;
  undefined4 local_1074;
  undefined4 local_1070;
  undefined4 local_106c;
  undefined4 local_1068;
  undefined4 local_1064;
  undefined1 *local_1060;
  undefined8 local_1058;
  undefined4 local_1050;
  undefined8 local_104c;
  undefined4 local_1044;
  undefined8 local_1040;
  undefined1 local_1038 [4088];
  undefined8 uStack_40;
  
  uStack_40 = 0x180022a19;
  plVar1 = (longlong *)**(undefined8 **)(*(longlong *)(param_1 + 0x3028) + 0x3340);
  FUN_18005f9f0((undefined1 *)(param_1 + 0x3030),0,0x78);
  FUN_18005f9f0((undefined1 *)(param_1 + 0x30a8),0,0x78);
  uVar4 = 0;
  while( true ) {
    iVar3 = (int)uVar4;
    if (((iVar3 == 2) || (iVar3 == 3)) || (iVar3 == 4)) {
      local_1074 = 2;
      local_106c = 0x10000;
    }
    else {
      local_106c = 0;
      local_1074 = 1;
    }
    local_1078 = 0x1000;
    local_1070 = 8;
    local_1068 = 0x40;
    local_1064 = 0x10;
    FUN_180026c94(local_1038,iVar3);
    local_1060 = local_1038;
    local_1058 = 0;
    iVar2 = (**(code **)(*plVar1 + 0x18))
                      (plVar1,&local_1078,&local_1060,param_1 + 0x3030 + uVar4 * 8);
    if (iVar2 < 0) break;
    local_1050 = 0;
    local_1040 = 0;
    local_104c = 1;
    local_1044 = 0x100;
    iVar2 = (**(code **)(*plVar1 + 0x38))
                      (plVar1,*(undefined8 *)((undefined1 *)(param_1 + 0x3030) + uVar4 * 8),
                       &local_1050,param_1 + 0x30a8 + uVar4 * 8);
    if (iVar2 < 0) break;
    uVar4 = (ulonglong)(iVar3 + 1U);
    if (0xe < iVar3 + 1U) {
      return 1;
    }
  }
  FUN_180022484(param_1);
  return 0;
}

