/*
 * FUN_180181120 at 180181120
 * undefined FUN_180181120(void)
 * Address ranges: 180181120-1801812d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180181120(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  char *pcVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  longlong local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_68;
  longlong local_60;
  longlong lStack_58;
  undefined8 local_50;
  undefined1 local_48;
  
  local_90 = 0x200;
  local_88 = 1;
  iVar4 = 0;
  local_a0 = FUN_18021c090(0x200);
  lStack_98 = local_a0;
  auVar6 = FUN_18017c668(local_a0,&local_a0,param_3);
  uVar2 = auVar6._0_8_;
  lVar5 = local_a0;
  if (auVar6._0_4_ != 0) {
    lVar5 = 0;
    do {
      pcVar1 = (char *)(*(longlong *)(param_3 + 0x10) + lVar5);
      if ((pcVar1[0x10] != '\0') && (*pcVar1 != -1)) {
        auVar6 = FUN_18020bd10(&local_a0,auVar6._8_8_,iVar4);
        iVar4 = iVar4 + 1;
      }
      uVar3 = auVar6._0_8_;
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x10);
    if (*(int *)(param_3 + 0x528) != -1) {
      uVar3 = FUN_18020bd10(&local_a0,auVar6._8_8_,iVar4,7);
    }
    FUN_18017c7a0(uVar3,&local_a0,param_3);
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0x80;
    local_68 = 1;
    local_80 = FUN_18021c090(0x80);
    local_60 = 0;
    lStack_58 = 0;
    local_50 = 0x80;
    local_48 = 1;
    uStack_78 = local_80;
    local_60 = FUN_18021c090(0x80);
    lStack_58 = local_60;
    FUN_18017c9d0(param_1,&local_80,&local_60,param_3);
    FUN_18020d408(param_3 + 0x20,&local_80,0x3e,0,&stack0xffffffffffffff50,0);
    uVar3 = FUN_18020d770(&local_80,local_60,lStack_58 - local_60);
    uVar3 = FUN_18018f2f8(uVar3,&local_a0,param_3);
    uVar3 = FUN_180183a08(uVar3,param_3,&local_a0);
    FUN_18017c8b0(uVar3,&local_a0,param_3);
    FUN_18020b930(&local_a0,&local_80,uVar2 & 0xffffffff);
    lVar5 = local_a0;
    FUN_18020d770(param_2,local_a0,lStack_98 - local_a0);
    iVar4 = 1;
    FUN_18021c0c0(local_60);
    FUN_18021c0c0(local_80);
  }
  FUN_18021c0c0(lVar5);
  return iVar4;
}

