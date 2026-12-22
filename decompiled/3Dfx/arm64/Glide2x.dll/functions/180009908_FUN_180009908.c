/*
 * FUN_180009908 at 180009908
 * ulonglong __cdecl FUN_180009908(int * param_1, undefined8 param_2, undefined8 param_3, undefined8 param_4, undefined8 param_5, int * param_6, longlong param_7, undefined4 * param_8)
 * Address ranges: 180009908-180009a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180009908(int *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,int *param_6,longlong param_7,undefined4 *param_8)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  ulonglong uVar4;
  undefined **local_4f0;
  undefined8 uStack_4e8;
  undefined1 local_4e0;
  undefined **local_4d8;
  undefined8 uStack_4d0;
  undefined4 local_4c8;
  undefined8 local_4c0;
  undefined4 local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined1 local_488;
  undefined4 local_484;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined4 local_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined4 local_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined4 local_438;
  undefined8 auStack_430 [66];
  longlong alStack_220 [66];
  
  FUN_180005d90(alStack_220);
  local_4f0 = &PTR_FUN_180061a40;
  local_4e0 = 0;
  uStack_4e8 = extraout_x1;
  uVar2 = FUN_18000f5c0(param_1,(longlong *)&local_4f0);
  uVar4 = uVar2 & 0xff;
  if ((uVar2 & 0xff) == 0) {
    local_4d8 = &PTR_FUN_180061ca0;
    uStack_4d0 = 0;
    local_4c8 = 0;
    local_488 = 1;
    local_4c0 = 0;
    local_4b8 = 0;
    local_4b0 = 0;
    uStack_4a8 = 0;
    local_4a0 = 0;
    uStack_498 = 0;
    local_490 = 0;
    local_484 = 0;
    local_480 = 0;
    uStack_478 = 0;
    local_470 = 0;
    local_468 = 0;
    uStack_460 = 0;
    local_458 = 0;
    local_450 = 0;
    local_448 = 0;
    uStack_440 = 0;
    local_438 = 0;
    uVar1 = FUN_18000a128((longlong)&local_4d8,&local_4f0,1);
    if ((uVar1 & 1) != 0) {
      uVar1 = FUN_18000eed0(alStack_220,(longlong *)&local_4d8,0,param_4,param_5,param_6,param_7,
                            param_8);
      uVar4 = (ulonglong)(byte)uVar1;
      if ((uVar1 & 0xff) == 0) {
        FUN_180060838((undefined1 *)auStack_430,0,0x20c);
        puVar3 = (undefined8 *)FUN_180005d90(auStack_430);
      }
      else {
        thunk_FUN_180001270(auStack_430,alStack_220,0x20c);
        puVar3 = auStack_430;
      }
      thunk_FUN_180001270((undefined8 *)param_1,puVar3,0x20c);
    }
    FUN_18000a058(&local_4d8);
  }
  FUN_180008800(&local_4f0);
  return uVar4;
}

