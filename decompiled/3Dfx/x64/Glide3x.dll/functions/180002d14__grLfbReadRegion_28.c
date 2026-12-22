/*
 * _grLfbReadRegion@28 at 180002d14
 * bool __fastcall _grLfbReadRegion@28(int param_1, uint param_2, uint param_3, int param_4, int param_5, undefined4 param_6, undefined8 param_7)
 * Address ranges: 180002d14-180002df3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool _grLfbReadRegion_28(int param_1,uint param_2,uint param_3,int param_4,int param_5,
                        undefined4 param_6,undefined8 param_7)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined *puVar6;
  int iVar7;
  uint local_38;
  uint local_34 [3];
  
  iVar7 = param_1;
                    /* 0x2d14  53  _grLfbReadRegion@28
                       0x2d14  153  grLfbReadRegion */
  puVar6 = FUN_1800067fc();
  cVar4 = '\0';
  if (puVar6[100] != '\0') {
    LOCK();
    *(int *)(puVar6 + 0x60) = *(int *)(puVar6 + 0x60) + 1;
    UNLOCK();
    plVar1 = *(longlong **)(puVar6 + 0x18);
    local_38 = 0;
    local_34[0] = 0;
    cVar4 = '\0';
    FUN_18000a97c((longlong)plVar1,iVar7,&local_38,local_34);
    if (((param_2 < local_38) && (param_3 < local_34[0])) &&
       (uVar5 = param_2 + param_4, param_2 < uVar5)) {
      uVar2 = local_38;
      if (uVar5 <= local_38) {
        uVar2 = uVar5;
      }
      uVar5 = param_5 + param_3;
      if (param_3 < uVar5) {
        uVar3 = local_34[0];
        if (uVar5 <= local_34[0]) {
          uVar3 = uVar5;
        }
        cVar4 = (**(code **)(*plVar1 + 0x120))
                          (plVar1,param_1,param_2,param_3,uVar2 - param_2,uVar3 - param_3,param_6,
                           param_7);
      }
    }
    LOCK();
    *(int *)(puVar6 + 0x60) = *(int *)(puVar6 + 0x60) + -1;
    UNLOCK();
  }
  return cVar4 != '\0';
}

