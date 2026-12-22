/*
 * FUN_18000a6b8 at 18000a6b8
 * bool __cdecl FUN_18000a6b8(longlong param_1, uint param_2, uint param_3, uint param_4, undefined4 param_5, int param_6, uint param_7, int param_8, undefined8 param_9, undefined1 param_10, undefined1 param_11)
 * Address ranges: 18000a6b8-18000a817
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000a6b8(longlong param_1,uint param_2,uint param_3,uint param_4,undefined4 param_5,
                  int param_6,uint param_7,int param_8,undefined8 param_9,undefined1 param_10,
                  undefined1 param_11)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  longlong *plVar4;
  char cVar5;
  undefined1 auVar6 [16];
  uint local_60;
  uint auStack_5c [3];
  
  cVar3 = '\0';
  cVar5 = '\0';
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180063ef0((uint *)(param_1 + 0x60));
    local_60 = 0;
    auStack_5c[0] = 0;
    auVar6 = FUN_18000ce28(*(longlong *)(param_1 + 0x18),param_2,&local_60,auStack_5c);
    plVar4 = auVar6._0_8_;
    if ((param_3 < local_60 && param_4 < auStack_5c[0]) &&
       (uVar1 = param_3 + param_6, param_3 < uVar1)) {
      if (local_60 < uVar1) {
        uVar1 = local_60;
      }
      if (param_8 < 0) {
        if (param_4 < param_7) {
          param_7 = param_4;
        }
        cVar3 = (**(code **)(*plVar4 + 0x118))
                          (plVar4,param_2,param_3,param_4,param_5,uVar1 - param_3,param_7,param_8,
                           param_9,param_10,param_11);
      }
      else {
        uVar2 = param_4 + param_7;
        if (param_4 < uVar2) {
          if (auStack_5c[0] < uVar2) {
            uVar2 = auStack_5c[0];
          }
          cVar3 = (**(code **)(*plVar4 + 0x118))
                            (plVar4,auVar6._8_8_,param_3,param_4,param_5,uVar1 - param_3,
                             uVar2 - param_4,param_8,param_9,param_10,param_11);
        }
      }
    }
    FUN_180063ee0((uint *)(param_1 + 0x60));
    cVar5 = cVar3;
  }
  return cVar5 != '\0';
}

