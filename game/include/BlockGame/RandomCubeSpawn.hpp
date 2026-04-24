#pragma once

#include <Canis/Entity.hpp>

namespace Canis
{
    class App;
}

namespace BlockGame
{
    class RandomCubeSpawn : public Canis::ScriptableEntity
    {
    public:
        static constexpr const char* ScriptName = "BlockGame::RandomCubeSpawn";

        explicit RandomCubeSpawn(Canis::Entity& _entity) : Canis::ScriptableEntity(_entity) {}

        void Create() override;
        void Ready() override;
        void Destroy() override;
        void Update(float _dt) override;
    };

    void RegisterRandomCubeSpawnScript(Canis::App& _app);
    void UnRegisterRandomCubeSpawnScript(Canis::App& _app);
}
