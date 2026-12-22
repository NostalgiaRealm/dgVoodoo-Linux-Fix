/*
 * FUN_1801e58c0 at 1801e58c0
 * undefined FUN_1801e58c0(void)
 * Address ranges: 1801e58c0-1801e5983;1801e598c-1801e59d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801e58c0(undefined8 param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 auStack_4f0 [24];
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
  
  FUN_1801e55c8(auStack_220);
  FUN_18021bac0(auStack_4f0);
  cVar1 = FUN_1801e5a68(param_1,auStack_4f0,0);
  if (cVar1 == '\0') {
    local_4d8 = &PTR_FUN_180231440;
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
    uVar2 = FUN_1801ebdc0(&local_4d8,auStack_4f0,1);
    if ((uVar2 & 1) != 0) {
      cVar1 = FUN_1801eb498(auStack_220,&local_4d8,0);
      if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(auStack_430,auStack_220,0x20c);
      }
      FUN_18021cd00(auStack_430,0,0x20c);
      uVar3 = FUN_1801e55c8(auStack_430);
                    /* WARNING: Subroutine does not return */
      thunk_FUN_180101c48(param_1,uVar3,0x20c);
    }
    FUN_1801ebcd8(&local_4d8);
  }
  FUN_18021bbc0(auStack_4f0);
  return cVar1;
}

