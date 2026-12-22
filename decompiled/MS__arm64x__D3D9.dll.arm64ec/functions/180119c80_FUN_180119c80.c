/*
 * FUN_180119c80 at 180119c80
 * undefined FUN_180119c80(void)
 * Address ranges: 180119c80-180119ebb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180119c80(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4,
                  longlong param_5,longlong param_6,undefined8 param_7,longlong param_8)

{
  longlong lVar1;
  undefined *puVar2;
  undefined4 uVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 uVar4;
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined1 auStack_58 [24];
  
  puVar2 = __hybrid_os_arm64x_dispatch_icall;
  uVar4 = *(undefined8 *)(*(longlong *)(param_2 + 8) + 0x70);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar3 = (*extraout_x11)(uVar4);
  (*(code *)puVar2)(0x18021e000);
  uStack_5c = (*extraout_x11_00)(uVar4);
  if (*(longlong *)(param_2 + 0x38) == 0) {
    local_68 = 0;
    lVar1 = 0;
    if (*(longlong *)(param_2 + 8) != 0) {
      lVar1 = *(longlong *)(param_2 + 8) + 0x68;
    }
    local_60 = uVar3;
    FUN_1801188a0(param_1,lVar1);
  }
  else {
    thunk_FUN_18021d300(&local_68,0,0,*(undefined4 *)(param_1 + 0x90),
                        *(undefined4 *)(param_1 + 0x94));
    if (param_5 != 0) {
      thunk_FUN_18021d314(local_88,&local_68,param_5);
      thunk_FUN_18021d328(local_88,&local_68);
    }
    if (param_6 != 0) {
      if (param_8 == 0) {
        param_8 = *(longlong *)(param_1 + 0x88);
      }
      thunk_FUN_18021d2c4(param_8,local_78);
      thunk_FUN_18021d314(auStack_58,local_78,param_6);
      thunk_FUN_18021d328(auStack_58,&local_68);
    }
    lVar1 = 0;
    if (*(longlong *)(param_2 + 8) != 0) {
      lVar1 = *(longlong *)(param_2 + 8) + 0x68;
    }
    FUN_1801188a0(param_1,lVar1);
  }
  return;
}

