/*
 * _grTextureAuxBufferExt@28 at 1800013c4
 * undefined __fastcall _grTextureAuxBufferExt@28(int param_1, int param_2, int param_3, uint param_4, int param_5, uint param_6, uint param_7)
 * Address ranges: 1800013c4-180001559
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTextureAuxBufferExt_28
               (int param_1,int param_2,int param_3,uint param_4,int param_5,uint param_6,
               uint param_7)

{
  longlong *plVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  
                    /* 0x13c4  90  _grTextureAuxBufferExt@28
                       0x13c4  190  grTextureAuxBufferExt */
  uVar8 = param_4;
  puVar4 = (undefined8 *)FUN_1800067fc();
  if (*(char *)((longlong)puVar4 + 100) != '\0') {
    LOCK();
    *(int *)(puVar4 + 0xc) = *(int *)(puVar4 + 0xc) + 1;
    UNLOCK();
    if (((((int)uVar8 < 9) && (param_3 < 9)) && (param_6 < 0x10)) &&
       ((param_5 + 3U < 7 && (uVar5 = FUN_1800065a4(puVar4,3), (char)uVar5 != '\0')))) {
      plVar1 = (longlong *)puVar4[3];
      iVar3 = FUN_18000576c(param_7,param_3 + 1,param_4,param_5,param_6);
      iVar6 = iVar3 + (int)plVar1[(longlong)param_1 * 0x9d + 0x66] + param_2;
      iVar3 = FUN_18000576c(param_7,param_3,param_3,param_5,param_6);
      uVar8 = *(uint *)(&DAT_1800618f8 + (longlong)param_3 * 4);
      uVar7 = 1;
      if (uVar8 >> ((&DAT_1800618f3)[param_5] & 0x1f) != 0) {
        uVar7 = uVar8 >> ((&DAT_1800618f3)[param_5] & 0x1f);
      }
      uVar2 = uVar8;
      if (-1 < param_5) {
        uVar2 = uVar7;
        uVar7 = uVar8;
      }
      uVar8 = (uVar7 << 0x10 | uVar2) >> 0x10;
      (**(code **)(*plVar1 + 0xd0))(plVar1,param_1,iVar6,iVar3 + iVar6,uVar8,uVar2 & 0xffff,param_6)
      ;
      *(uint *)(puVar4[3] + 0x17a) = uVar8;
      *(uint *)(puVar4[3] + 0x17e) = uVar2 & 0xffff;
      *(int *)(puVar4[3] + 0x182) = iVar6;
      *(int *)(puVar4[3] + 0x186) = iVar3 + iVar6;
      *(uint *)(puVar4[3] + 0x18a) = param_6;
    }
    LOCK();
    *(int *)(puVar4 + 0xc) = *(int *)(puVar4 + 0xc) + -1;
    UNLOCK();
  }
  return;
}

