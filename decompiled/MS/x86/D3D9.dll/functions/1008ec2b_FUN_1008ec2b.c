/*
 * FUN_1008ec2b at 1008ec2b
 * undefined __thiscall FUN_1008ec2b(void * this, int param_1, int param_2, int param_3, int param_4, float param_5)
 * Address ranges: 1008ec2b-1008ed00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_1008ec2b(void *this,int param_1,int param_2,int param_3,int param_4,float param_5)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 0xc;
    *(float *)((int)this + iVar4 + param_1 * 0xc18 + 0x100bc) =
         (float)*(ushort *)(param_2 + uVar3 * 2) / param_5;
    *(float *)((int)this + iVar4 + param_1 * 0xc18 + 0x100c0) =
         (float)*(ushort *)(param_3 + uVar3 * 2) / param_5;
    iVar1 = uVar3 * 2;
    uVar3 = uVar3 + 1;
    *(float *)((int)this + iVar4 + param_1 * 0xc18 + 0x100c4) =
         (float)*(ushort *)(param_4 + iVar1) / param_5;
  } while (uVar3 < 0x100);
  uVar3 = 0;
  while( true ) {
    if (*(uint *)((int)this + 0x100bc) <= uVar3) {
      return;
    }
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x100b8) + uVar3 * 0x28);
    if ((param_1 == puVar2[5]) && (*(char *)(puVar2 + 9) != '\0')) break;
    uVar3 = uVar3 + 1;
  }
  FUN_1008e5f4(this,puVar2);
  FUN_100b9e92(*(void **)((int)this + 0x30),*(int **)(*(int *)((int)this + 0x100b8) + uVar3 * 0x28),
               param_1 * 0xc18 + 0x100c8 + (int)this,(undefined4 *)((int)this + 0xc));
  return;
}

