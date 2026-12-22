/*
 * _grTexDetailControl@16 at 180002164
 * undefined __fastcall _grTexDetailControl@16(int param_1, int param_2, byte param_3, float param_4)
 * Address ranges: 180002164-18000222a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDetailControl_16(int param_1,int param_2,byte param_3,float param_4)

{
  undefined *puVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
                    /* 0x2164  91  _grTexDetailControl@16
                       0x2164  252  grTexDetailControl */
  puVar1 = FUN_180014d60();
  if (puVar1[100] != '\0') {
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + 1;
    UNLOCK();
    if (param_1 < *(int *)(*(longlong *)(puVar1 + 0x30) + 0x833)) {
      iVar4 = -0x20;
      if (-0x21 < param_2) {
        iVar4 = param_2;
      }
      fVar6 = 0.0;
      if (0.0 <= param_4) {
        fVar6 = param_4;
      }
      iVar5 = 0x1f;
      if (iVar4 < 0x20) {
        iVar5 = iVar4;
      }
      bVar2 = 7;
      if (param_3 < 8) {
        bVar2 = param_3;
      }
      fVar7 = 1.0;
      if (fVar6 <= 1.0) {
        fVar7 = fVar6;
      }
      (**(code **)(**(longlong **)(puVar1 + 0x18) + 0x290))
                (*(longlong **)(puVar1 + 0x18),param_1,iVar5,bVar2,fVar7);
      lVar3 = (longlong)param_1 * 0x41;
      *(char *)(lVar3 + 0x17a + *(longlong *)(puVar1 + 0x18)) = (char)iVar5;
      *(byte *)(lVar3 + 0x17b + *(longlong *)(puVar1 + 0x18)) = bVar2;
      *(float *)(lVar3 + 0x17c + *(longlong *)(puVar1 + 0x18)) = fVar7;
    }
    LOCK();
    *(int *)(puVar1 + 0x60) = *(int *)(puVar1 + 0x60) + -1;
    UNLOCK();
  }
  return;
}

