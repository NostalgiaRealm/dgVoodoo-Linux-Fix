/*
 * FUN_10041b86 at 10041b86
 * uint __thiscall FUN_10041b86(void * this, uint param_1, int * param_2, int * param_3)
 * Address ranges: 10041b86-10041dfb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10041b86(void *this,uint param_1,int *param_2,int *param_3)

{
  uint *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  byte *pbVar5;
  void *pvVar6;
  uint *puVar7;
  BOOL BVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ushort in_FPUControlWord;
  uint local_14;
  void *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = this;
  BVar8 = TryEnterCriticalSection(DAT_1006cbd0);
  if (BVar8 == 0) {
    FUN_1003c823();
  }
  local_c = &local_14;
  local_8 = CONCAT22(local_8._2_2_,in_FPUControlWord);
  local_14 = in_FPUControlWord | 0x80000000;
  if ((in_FPUControlWord & 0xf3f) != 0x23f) {
    local_14 = (uint)in_FPUControlWord;
    local_8 = in_FPUControlWord & 0xf0ff | 0x23f;
  }
  uVar11 = 0x80070057;
  if (7 < param_1) goto LAB_10041c69;
  local_8 = 0;
  if (param_2 == (int *)0x0) {
    if (*(char *)((int)this + 0x224) == '\0') {
      (**(code **)(**(int **)((int)this + 0x14) + 0x74))(param_1,0,0,0,0,0,0);
      piVar3 = *(int **)((int)this + param_1 * 4 + 0x14f4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))(piVar3);
      }
      *(undefined4 *)((int)this + param_1 * 4 + 0x14d4) = 0;
      *(undefined4 *)((int)this + param_1 * 4 + 0x14f4) = 0;
      *(uint *)((int)this + 0x934) =
           *(uint *)((int)this + 0x934) |
           (uint)(*(char *)(param_1 + 0x8f4 + (int)this) != '\0') << ((byte)param_1 & 0x1f);
      *(undefined1 *)(param_1 + 0x8f4 + (int)this) = 0;
      *(undefined1 *)(param_1 + 0x8fc + (int)this) = 0;
      uVar11 = 0;
      goto LAB_10041c69;
    }
    iVar10 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    piVar3 = *(int **)(iVar10 + 0x9fc + param_1 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    *(undefined4 *)(iVar10 + 0x9fc + param_1 * 4) = 0;
    *(undefined4 *)(iVar10 + 0x9dc + param_1 * 4) = 0;
LAB_10041c56:
    pbVar5 = (byte *)(iVar10 + 0xa50 + (param_1 >> 5) * 4 + ((int)(param_1 & 0x1f) >> 3));
    *pbVar5 = *pbVar5 | '\x01' << (param_1 & 7);
    uVar11 = local_8;
    goto LAB_10041c69;
  }
  local_c = (uint *)(**(code **)(*param_2 + 0x38))();
  uVar11 = local_8;
  if ((local_c[0x1a] & 0x1000) == 0) goto LAB_10041c69;
  if (*(char *)((int)this + 0x224) != '\0') {
    (**(code **)(*param_3 + 4))(param_3);
    iVar10 = *(int *)(*(int *)((int)this + 0x214) + *(int *)((int)this + 0x220) * 4);
    piVar3 = *(int **)(iVar10 + 0x9fc + param_1 * 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
    *(int **)(iVar10 + 0x9fc + param_1 * 4) = param_3;
    *(int **)(iVar10 + 0x9dc + param_1 * 4) = param_2;
    goto LAB_10041c56;
  }
  if (param_2 == *(int **)((int)this + param_1 * 4 + 0x14d4)) goto LAB_10041c69;
  (**(code **)(*param_3 + 4))(param_3);
  puVar7 = local_c;
  if ((local_c[1] & 0x10000) == 0) {
LAB_10041cbe:
    local_c = (uint *)((uint)local_c & 0xffffff00);
  }
  else {
    puVar1 = local_c + 0x13;
    local_c = (uint *)CONCAT31(local_c._1_3_,1);
    if ((*puVar1 & 4) != 0) goto LAB_10041cbe;
  }
  uVar11 = puVar7[0x10];
  iVar10 = param_2[1];
  uVar4 = *(undefined4 *)(iVar10 + 0x50);
  uVar9 = (**(code **)(*param_2 + 0x3c))(local_c,0);
  pvVar6 = local_10;
  (**(code **)(**(int **)((int)local_10 + 0x14) + 0x74))
            (param_1,*(undefined4 *)(iVar10 + 0x6c),uVar4,uVar11,uVar9);
  (**(code **)(*param_2 + 0x38))();
  *(byte *)((int)pvVar6 + 0x930) = *(byte *)((int)pvVar6 + 0x930) | 1;
  *(undefined1 *)(param_1 + 0x8fc + (int)pvVar6) = 0;
  piVar3 = *(int **)((int)pvVar6 + param_1 * 4 + 0x14f4);
  *(int **)((int)pvVar6 + param_1 * 4 + 0x14d4) = param_2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))(piVar3);
  }
  *(int **)((int)pvVar6 + param_1 * 4 + 0x14f4) = param_3;
  cVar2 = *(char *)(param_1 + 0x8f4 + (int)pvVar6);
  *(undefined1 *)((int)pvVar6 + 0xa89) = 1;
  *(uint *)((int)pvVar6 + 0x934) =
       *(uint *)((int)pvVar6 + 0x934) | (uint)(cVar2 == '\0') << ((byte)param_1 & 0x1f);
  *(undefined1 *)(param_1 + 0x8f4 + (int)pvVar6) = 1;
  *(uint *)((int)pvVar6 + 0x938) = *(uint *)((int)pvVar6 + 0x938) | 1 << (param_1 & 0x1f);
  uVar11 = local_8;
LAB_10041c69:
  LeaveCriticalSection(DAT_1006cbd0);
  return uVar11;
}

