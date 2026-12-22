/*
 * FUN_1800cd110 at 1800cd110
 * undefined FUN_1800cd110(void)
 * Address ranges: 1800cd110-1800cd22b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800cd110(undefined8 param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  undefined8 extraout_x1;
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
  undefined1 auStack_430 [528];
  undefined1 auStack_220 [528];
  
  FUN_1800ccde0(auStack_220);
  local_4f0 = &PTR_FUN_180235f78;
  local_4e0 = 0;
  uStack_4e8 = extraout_x1;
  cVar1 = FUN_1800d0af8(param_1,&local_4f0,0);
  if (cVar1 == '\0') {
    local_4d8 = &PTR_FUN_180234640;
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
    uVar2 = FUN_1800d2f98(&local_4d8,&local_4f0,1);
    if ((uVar2 & 1) != 0) {
      cVar1 = FUN_1800d0408(auStack_220,&local_4d8,0);
      if (cVar1 == '\0') {
        func_0x00018021cd00(auStack_430,0,0x20c);
        puVar3 = (undefined1 *)FUN_1800ccde0(auStack_430);
      }
      else {
        thunk_FUN_1800013f0(auStack_430,auStack_220,0x20c);
        puVar3 = auStack_430;
      }
      thunk_FUN_1800013f0(param_1,puVar3,0x20c);
    }
    FUN_1800d2ec8(&local_4d8);
  }
  FUN_1800feab0(&local_4f0);
  return cVar1;
}

